# 面试题 08.06. 汉诺塔问题

原题链接：[https://leetcode.cn/problems/hanota-lcci](https://leetcode.cn/problems/hanota-lcci)

## 题目描述

<p>在经典汉诺塔问题中，有 3 根柱子及 N 个不同大小的穿孔圆盘，盘子可以滑入任意一根柱子。一开始，所有盘子自上而下按升序依次套在第一根柱子上(即每一个盘子只能放在更大的盘子上面)。移动圆盘时受到以下限制:<br>
(1) 每次只能移动一个盘子;<br>
(2) 盘子只能从柱子顶端滑出移到下一根柱子;<br>
(3) 盘子只能叠在比它大的盘子上。</p>
<p>请编写程序，用栈将所有盘子从第一根柱子移到最后一根柱子。</p>
<p>你需要原地修改栈。</p>
<p><strong>示例1:</strong></p>
<pre><strong> 输入</strong>：A = [2, 1, 0], B = [], C = []
<strong> 输出</strong>：C = [2, 1, 0]
</pre>
<p><strong>示例2:</strong></p>
<pre><strong> 输入</strong>：A = [1, 0], B = [], C = []
<strong> 输出</strong>：C = [1, 0]
</pre>
<p><strong>提示:</strong></p>
<ol>
	<li>A中盘子的数目不大于14个。</li>
</ol>

## 解法

### 方法一：递归

我们设计一个函数 $dfs(n, a, b, c)$，表示将 $n$ 个盘子从 $a$ 移动到 $c$，其中 $b$ 为辅助柱子。

我们先将 $n - 1$ 个盘子从 $a$ 移动到 $b$，然后将第 $n$ 个盘子从 $a$ 移动到 $c$，最后将 $n - 1$ 个盘子从 $b$ 移动到 $c$。

时间复杂度 $O(2^n)$，空间复杂度 $O(n)$。其中 $n$ 是盘子的数目。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void hanota(vector<int>& A, vector<int>& B, vector<int>& C) {
        auto dfs = [&](this auto&& dfs, int n, vector<int>& a, vector<int>& b, vector<int>& c) {
            if (n == 1) {
                c.push_back(a.back());
                a.pop_back();
                return;
            }
            dfs(n - 1, a, c, b);
            c.push_back(a.back());
            a.pop_back();
            dfs(n - 1, b, a, c);
        };
        dfs(A.size(), A, B, C);
    }
};

int main() {
    Solution solver;
    vector<int> A{2, 1, 0};
    vector<int> B;
    vector<int> C;
    solver.hanota(A, B, C);
    cout << "A: ";
    lc::printLine(A);
    cout << "B: ";
    lc::printLine(B);
    cout << "C: ";
    lc::printLine(C);
    return 0;
}
```
