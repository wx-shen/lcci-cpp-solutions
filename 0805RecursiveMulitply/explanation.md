# 面试题 08.05. 递归乘法

原题链接：[https://leetcode.cn/problems/recursive-mulitply-lcci](https://leetcode.cn/problems/recursive-mulitply-lcci)

## 题目描述

<p>递归乘法。 写一个递归函数，不使用 * 运算符， 实现两个正整数的相乘。可以使用加号、减号、位移，但要吝啬一些。</p>
<p> <strong>示例1:</strong></p>
<pre>
<strong> 输入</strong>：A = 1, B = 10
<strong> 输出</strong>：10
</pre>
<p> <strong>示例2:</strong></p>
<pre>
<strong> 输入</strong>：A = 3, B = 4
<strong> 输出</strong>：12
</pre>
<p> <strong>提示:</strong></p>
<ol>
<li>保证乘法范围不会溢出</li>
</ol>

## 解法

### 方法一：递归 + 位运算

我们先判断 $B$ 是否为 $1$，如果是，那么直接返回 $A$。

否则，我们判断 $B$ 是否为奇数，如果是，那么我们可以将 $B$ 右移一位，然后递归调用函数，最后将结果左移一位，再加上 $A$。否则，我们可以将 $B$ 右移一位，然后递归调用函数，最后将结果左移一位。

时间复杂度 $O(\log n)$，空间复杂度 $O(\log n)$。其中 $n$ 是 $B$ 的大小。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int multiply(int A, int B) {
        if (B == 1) {
            return A;
        }
        if ((B & 1) == 1) {
            return (multiply(A, B >> 1) << 1) + A;
        }
        return multiply(A, B >> 1) << 1;
    }
};

int main() {
    Solution solver;
    int A = 3;
    int B = 4;
    auto result = solver.multiply(A, B);
    lc::printLine(result);
    return 0;
}
```
