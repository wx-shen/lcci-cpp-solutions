# LCCI C++ Solutions

一个从原始 `leetcode` 内容仓拆出来的、面向本地练习的独立 `LCCI` C++ 仓库。

目标很直接：

- 题目、题解、参考答案拆开存放
- 默认给你一份可编译但不会通过的骨架代码
- 提供统一命令做本地编译、运行和结果校验

## 仓库结构

当前仓库包含：

- `109` 个题目目录
- `109` 份 `problem.md`
- `109` 份 `explanation.md`
- `103` 份 `answer.cpp`
- `103` 份 `reference.cpp`

单题目录结构如下：

```text
0101IsUnique/
  answer.cpp
  reference.cpp
  problem.md
  explanation.md
  lcci
```

各文件含义：

- `answer.cpp`
  默认编辑文件。初始状态是骨架版，能编译运行，但默认不会通过校验。
- `reference.cpp`
  已验证通过的参考实现，用来对照思路和实现方式。
- `problem.md`
  纯题目描述、示例和约束。
- `explanation.md`
  解法说明和参考实现展示。
- `lcci`
  指向仓库根命令的软链接，因此可以在题目目录里直接执行 `./lcci run`。

## 常用命令

仓根执行：

```bash
./lcci list
./lcci run 01.01
./lcci doc 01.01
```

进入题目目录后也可以直接运行：

```bash
./lcci run
./lcci doc
```

`./lcci run` 的行为固定为：

- 默认编译并运行 `answer.cpp`
- 将程序输出与仓内期望结果比较
- 输出 `PASS` 或 `FAIL`

这意味着你可以直接在骨架文件上补算法，随改随验。

## 编译环境

固定使用：

- `/usr/bin/clang++`
- `-std=c++23`

CLI 会显式补齐 macOS SDK 的标准库头文件路径，因此运行时不依赖旧仓路径，也不依赖你手动改 shell 配置。

## 备注

- 当前有 `6` 道题只有文档，没有现成 C++ 解法，因此这些目录没有 `answer.cpp` / `reference.cpp`。
- VS Code 的 IntelliSense 配置已经放在 `.vscode/`，打开仓库即可正常识别标准库头文件。
