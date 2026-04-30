# LCCI C++ Solutions

独立的 `LCCI` 练习仓库，和原 `leetcode` 仓分离。

## 结构

- `109` 个题目目录
- `109` 份 `explanation.md`
- `109` 份 `problem.md`
- `103` 份 `answer.cpp`
- `103` 份 `reference.cpp`
- 根目录统一命令 `./lcci`
- 题目目录下也支持 `./lcci run`、`./lcci doc`

其中：

- `answer.cpp`：默认编辑文件，初始状态是骨架版
- `reference.cpp`：已验证可通过样例的参考实现
- `problem.md`：纯题目描述
- `explanation.md`：题解分析和参考实现说明

## 常用命令

```bash
./lcci list
./lcci run 01.01
./lcci doc 01.01
```

进入题目目录后也可以：

```bash
./lcci run
./lcci doc
```

## 编译器

- `/usr/bin/clang++`
- `-std=c++23`

运行时不依赖旧仓路径，也不依赖全局 shell 配置；CLI 会显式补齐标准库头文件路径。
