# 面试题 16.21. 交换和

原题链接：[https://leetcode.cn/problems/sum-swap-lcci](https://leetcode.cn/problems/sum-swap-lcci)

## 题目描述

<p>给定两个整数数组，请交换一对数值（每个数组中取一个数值），使得两个数组所有元素的和相等。</p>

<p>返回一个数组，第一个元素是第一个数组中要交换的元素，第二个元素是第二个数组中要交换的元素。若有多个答案，返回任意一个均可。若无满足条件的数值，返回空数组。</p>

<p><strong>示例:</strong></p>

<pre><strong>输入:</strong> array1 = [4, 1, 2, 1, 1, 2], array2 = [3, 6, 3, 3]
<strong>输出:</strong> [1, 3]
</pre>

<p><strong>示例:</strong></p>

<pre><strong>输入:</strong> array1 = <code>[1, 2, 3], array2 = [4, 5, 6]</code>
<strong>输出: </strong>[]</pre>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= array1.length, array2.length &lt;= 100000</code></li>
</ul>

## 解法

### 方法一：哈希表

我们先求出两个数组的和，然后计算两个数组和的差值 $diff$。如果 $diff$ 为奇数，则说明两个数组的和不可能相等，直接返回空数组。

如果 $diff$ 为偶数，那么我们可以遍历其中一个数组，假设当前遍历到的元素为 $a$，则另一个数组中需要找到一个元素 $b$，使得 $a - b = diff / 2$，即 $b = a - diff / 2$。我们可以使用哈希表来快速查找 $b$ 是否存在。如果存在，则说明找到了一对符合条件的元素，直接返回即可。

时间复杂度 $O(m + n)$，空间复杂度 $O(n)$。其中 $m$ 和 $n$ 分别为两个数组的长度。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> findSwapValues(vector<int>& array1, vector<int>& array2) {
        long long s1 = accumulate(array1.begin(), array1.end(), 0LL);
        long long s2 = accumulate(array2.begin(), array2.end(), 0LL);
        long long diff = s1 - s2;
        if (diff & 1) {
            return {};
        }
        diff >>= 1;
        unordered_set<int> s(array2.begin(), array2.end());
        for (int x : array1) {
            int y = x - diff;
            if (s.count(y)) {
                return {x, y};
            }
        }
        return {};
    }
};

int main() {
    Solution solver;
    vector<int> array1 = {4, 1, 2, 1, 1, 2};
    vector<int> array2 = {3, 6, 3, 3};
    auto result = solver.findSwapValues(array1, array2);
    lc::printLine(result);
    return 0;
}
```
