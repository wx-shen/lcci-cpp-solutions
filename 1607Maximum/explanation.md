# 面试题 16.07. 最大数值

原题链接：[https://leetcode.cn/problems/maximum-lcci](https://leetcode.cn/problems/maximum-lcci)

## 题目描述

<p>编写一个方法，找出两个数字<code>a</code>和<code>b</code>中最大的那一个。不得使用if-else或其他比较运算符。</p>
<p><strong>示例：</strong></p>
<pre><strong>输入：</strong> a = 1, b = 2
<strong>输出：</strong> 2
</pre>

## 解法

### 方法一：位运算

我们可以提取 $a-b$ 的符号位 $k$，如果符号位为 $1$，说明 $a \lt b$；如果符号位为 $0$，说明 $a \ge b$。

那么最后的结果就是 $a \times (k \oplus 1) + b \times k$。

时间复杂度 $O(1)$，空间复杂度 $O(1)$。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maximum(int a, int b) {
        int k = ((static_cast<long long>(a) - static_cast<long long>(b)) >> 63) & 1;
        return a * (k ^ 1) + b * k;
    }
};

int main() {
    Solution solver;
    int a = 1;
    int b = 2;
    auto result = solver.maximum(a, b);
    lc::printLine(result);
    return 0;
}
```
