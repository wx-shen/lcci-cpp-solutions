#!/usr/bin/env python3
from __future__ import annotations

import json
import re
import shutil
import subprocess
from pathlib import Path


STDCPP_INCLUDE = "/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/c++/v1"
REPO_ROOT = Path(__file__).resolve().parents[1]
TEMPLATES_PATH = Path(__file__).resolve().parent / "main_templates.json"
KEEP_DIRS = {".git", ".build", "common", "tools"}
SKELETON_MARKER = "// LCCI_SKELETON: remove this marker after implementing your answer."


def iter_source_dirs(source_root: Path) -> list[Path]:
    items = []
    for path in sorted(source_root.iterdir()):
        if not path.is_dir():
            continue
        if path.name.startswith("_"):
            continue
        if not (path / "README.md").exists():
            continue
        items.append(path)
    return items


def clear_generated_paths() -> None:
    for path in REPO_ROOT.iterdir():
        if path.name in KEEP_DIRS:
            continue
        if path.is_dir():
            shutil.rmtree(path)
    build_dir = REPO_ROOT / ".build"
    if build_dir.exists():
        shutil.rmtree(build_dir)
    build_dir.mkdir(parents=True, exist_ok=True)


def capitalize_token(token: str) -> str:
    return token[:1].upper() + token[1:]


def normalize_folder_name(source_name: str) -> str:
    m = re.match(r"^(\d{2})\.(\d{2})\.(.+)$", source_name)
    if not m:
        raise ValueError(f"unexpected source dir name: {source_name}")
    prefix = m.group(1) + m.group(2)
    title = m.group(3)
    tokens = re.findall(r"[A-Za-z0-9]+", title)
    return prefix + "".join(capitalize_token(token) for token in tokens)


def extract_id(source_name: str) -> str:
    m = re.match(r"^(\d{2})\.(\d{2})\.", source_name)
    if not m:
        raise ValueError(f"unexpected source dir name: {source_name}")
    return f"{m.group(1)}.{m.group(2)}"


def extract_title_and_link(readme: str) -> tuple[str, str]:
    m = re.search(r"^# \[(.*?)\]\((.*?)\)", readme, re.M)
    if not m:
        raise ValueError("title not found")
    return m.group(1).strip(), m.group(2).strip()


def extract_section(text: str, start: str, end: str | None) -> str:
    start_idx = text.find(start)
    if start_idx == -1:
        return ""
    start_idx += len(start)
    end_idx = len(text) if end is None else text.find(end, start_idx)
    if end_idx == -1:
        end_idx = len(text)
    return text[start_idx:end_idx].strip()


def clean_markdown_fragment(text: str) -> str:
    text = re.sub(r"^---\n.*?\n---\n", "", text, flags=re.S)
    text = re.sub(r"^\[English Version\].*?\n", "", text, flags=re.M)
    text = re.sub(r"<!--.*?-->\n?", "", text, flags=re.S)
    return text.strip()


def build_doc(readme: str, has_reference: bool, reference_cpp: str | None) -> str:
    title, link = extract_title_and_link(readme)
    desc = extract_section(readme, "## 题目描述", "## 解法")
    solution = extract_section(readme, "## 解法", None)
    desc = clean_markdown_fragment(desc)
    solution = clean_markdown_fragment(solution)
    solution = re.sub(r"<!-- tabs:start -->.*", "", solution, flags=re.S).strip()
    solution = re.split(r"\n####\s+", solution, maxsplit=1)[0].strip()

    parts = [
        f"# {title}",
        "",
        f"原题链接：[{link}]({link})",
        "",
        "## 题目描述",
        "",
        desc or "暂无题目描述。",
        "",
        "## 解法",
        "",
        solution or "暂无解法说明。",
        "",
        "## C++ 实现",
        "",
    ]
    if has_reference and reference_cpp:
        parts.extend(["```cpp", reference_cpp.strip(), "```"])
    else:
        parts.append("当前仓库暂未收录对应 C++ 题解。")
    parts.append("")
    return "\n".join(parts)


def build_problem(readme: str) -> str:
    title, link = extract_title_and_link(readme)
    desc = extract_section(readme, "## 题目描述", "## 解法")
    desc = clean_markdown_fragment(desc)
    parts = [
        f"# {title}",
        "",
        f"Original Problem: [{link}]({link})",
        "",
        "## Problem",
        "",
        desc or "No problem statement available.",
        "",
    ]
    return "\n".join(parts)


def write_symlink(dest_dir: Path) -> None:
    link = dest_dir / "lcci"
    if link.exists() or link.is_symlink():
        link.unlink()
    link.symlink_to("../lcci")


def build_reference_cpp(solution_cpp: str, main_text: str) -> str:
    return "\n".join(
        [
            "// Verified reference implementation.",
            '#include "../common/leetcode_env.hpp"',
            "",
            solution_cpp.strip(),
            "",
            main_text.strip(),
            "",
        ]
    )


def find_matching_brace(text: str, start: int) -> int:
    depth = 0
    for i in range(start, len(text)):
        if text[i] == "{":
            depth += 1
        elif text[i] == "}":
            depth -= 1
            if depth == 0:
                return i
    raise ValueError("matching brace not found")


def normalize_return_type(return_type: str) -> str:
    text = return_type.strip()
    while True:
        new_text = re.sub(
            r"^(?:inline|constexpr|virtual|static|friend|explicit)\s+",
            "",
            text,
        )
        if new_text == text:
            break
        text = new_text.strip()
    text = re.sub(r"\bconst\b", "", text)
    text = re.sub(r"\s+", " ", text).strip()
    return text


def placeholder_for_type(return_type: str) -> str:
    text = normalize_return_type(return_type)
    if not text:
        return ""
    if text == "void":
        return "return;"
    if text.endswith("*"):
        return "return nullptr;"
    if text == "bool":
        return "return false;"
    if any(token in text for token in ("double", "float")):
        return "return 0.0;"
    if text in {
        "int",
        "long",
        "long long",
        "short",
        "size_t",
        "uint32_t",
        "uint64_t",
        "int32_t",
        "int64_t",
    }:
        return "return 0;"
    if "string" in text:
        return 'return "";'
    return "return {};"


def parse_method_info(header: str, class_name: str) -> dict | None:
    normalized = re.sub(r"\s+", " ", header).strip()
    normalized = re.sub(r"^(?:public|private|protected):\s*", "", normalized)
    if not normalized:
        return None
    m = re.search(
        r"(?P<prefix>.*?)\b(?P<name>~?[A-Za-z_][A-Za-z0-9_]*)\s*\((?P<params>[^()]*)\)\s*(?P<tail>.*)$",
        normalized,
    )
    if not m:
        return None
    method_name = m.group("name").strip()
    if method_name == class_name or method_name == f"~{class_name}":
        return {"body": ""}
    return {"body": placeholder_for_type(m.group("prefix"))}


def skeletonize_class_body(body: str, class_name: str) -> str:
    out: list[str] = []
    pos = 0
    stmt_start = 0
    i = 0
    while i < len(body):
        ch = body[i]
        if ch == ";":
            i += 1
            stmt_start = i
            continue
        if ch == "{":
            info = parse_method_info(body[stmt_start:i], class_name)
            if info is not None:
                out.append(body[pos : i + 1])
                close = find_matching_brace(body, i)
                if info["body"]:
                    out.append("\n        // TODO: implement.\n        ")
                    out.append(info["body"])
                    out.append("\n    ")
                else:
                    out.append("\n        // TODO: implement.\n    ")
                out.append("}")
                pos = close + 1
                i = close + 1
                stmt_start = pos
                continue
        i += 1
    out.append(body[pos:])
    return "".join(out)


def skeletonize_translation_unit(text: str) -> str:
    out: list[str] = []
    i = 0
    while i < len(text):
        m = re.search(r"\b(class|struct)\s+([A-Za-z_][A-Za-z0-9_]*)[^{;]*\{", text[i:])
        if not m:
            out.append(text[i:])
            break
        brace = i + m.end() - 1
        class_name = m.group(2)
        end = find_matching_brace(text, brace)
        semi = text.find(";", end)
        out.append(text[i : brace + 1])
        out.append(skeletonize_class_body(text[brace + 1 : end], class_name))
        out.append(text[end : semi + 1])
        i = semi + 1
    return "".join(out)


def build_answer_cpp(solution_cpp: str, main_text: str) -> str:
    return "\n".join(
        [
            SKELETON_MARKER,
            "#include \"../common/leetcode_env.hpp\"",
            "",
            skeletonize_translation_unit(solution_cpp).strip(),
            "",
            main_text.strip(),
            "",
        ]
    )


def compile_and_capture(source: Path, out_dir: Path) -> str:
    out_dir.mkdir(parents=True, exist_ok=True)
    binary = out_dir / "solution"
    cmd = [
        "/usr/bin/clang++",
        "-std=c++23",
        "-isystem",
        STDCPP_INCLUDE,
        str(source),
        "-o",
        str(binary),
    ]
    result = subprocess.run(cmd, capture_output=True, text=True)
    if result.returncode != 0:
        raise RuntimeError(f"compile failed for {source}:\n{result.stderr}")
    run_result = subprocess.run([str(binary)], capture_output=True, text=True)
    if run_result.returncode != 0:
        raise RuntimeError(f"run failed for {source}:\n{run_result.stderr}")
    return run_result.stdout


def main() -> None:
    source_root = REPO_ROOT.parent / "leetcode" / "lcci"
    templates = json.loads(TEMPLATES_PATH.read_text(encoding="utf-8"))
    clear_generated_paths()
    entries: list[dict] = []

    for source_dir in iter_source_dirs(source_root):
        source_name = source_dir.name
        folder = normalize_folder_name(source_name)
        readme = (source_dir / "README.md").read_text(encoding="utf-8")
        title_cn, _ = extract_title_and_link(readme)
        solution_path = source_dir / "Solution.cpp"
        has_cpp = solution_path.exists()
        solution_cpp = solution_path.read_text(encoding="utf-8") if has_cpp else ""
        main_text = templates.get(source_name, "")

        dest_dir = REPO_ROOT / folder
        dest_dir.mkdir(parents=True, exist_ok=True)

        reference_cpp = None
        if has_cpp:
            reference_cpp = build_reference_cpp(solution_cpp, main_text)
            (dest_dir / "reference.cpp").write_text(reference_cpp, encoding="utf-8")
            (dest_dir / "answer.cpp").write_text(
                build_answer_cpp(solution_cpp, main_text),
                encoding="utf-8",
            )
        else:
            for filename in ("reference.cpp", "answer.cpp"):
                stale = dest_dir / filename
                if stale.exists():
                    stale.unlink()

        (dest_dir / "explanation.md").write_text(
            build_doc(readme, has_cpp, reference_cpp),
            encoding="utf-8",
        )
        (dest_dir / "problem.md").write_text(
            build_problem(readme),
            encoding="utf-8",
        )
        write_symlink(dest_dir)

        entry = {
            "id": extract_id(source_name),
            "folder": folder,
            "title_cn": title_cn,
            "has_doc": True,
            "has_answer": has_cpp,
            "has_reference": has_cpp,
            "run_supported": has_cpp,
        }
        if has_cpp:
            entry["expected_stdout"] = compile_and_capture(
                dest_dir / "reference.cpp",
                REPO_ROOT / ".build" / folder / "reference",
            )
        entries.append(entry)

    (REPO_ROOT / "index.json").write_text(
        json.dumps(entries, ensure_ascii=False, indent=2) + "\n",
        encoding="utf-8",
    )


if __name__ == "__main__":
    main()
