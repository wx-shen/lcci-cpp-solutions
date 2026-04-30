# 面试题 16.17. 连续数列

原题链接：[https://leetcode.cn/problems/contiguous-sequence-lcci](https://leetcode.cn/problems/contiguous-sequence-lcci)

## 题目描述

<p>给定一个整数数组（有正数有负数），找出总和最大的连续数列，并返回总和。</p>

<p><strong>示例：</strong></p>

<pre><strong>输入：</strong> [-2,1,-3,4,-1,2,1,-5,4]
<strong>输出：</strong> 6
<strong>解释：</strong> 连续子数组 [4,-1,2,1] 的和最大，为 6。
</pre>

<p><strong>进阶：</strong></p>

<p>如果你已经实现复杂度为 O(<em>n</em>) 的解法，尝试使用更为精妙的分治法求解。</p>

## 解法

### 方法一：动态规划

我们定义 $f[i]$ 表示以 $nums[i]$ 结尾的连续子数组的最大和，那么状态转移方程为：

$$
f[i] = \max(f[i-1], 0) + nums[i]
$$

其中 $f[0] = nums[0]$。

答案为 $\max\limits_{i=0}^{n-1}f[i]$。

时间复杂度 $O(n)$，空间复杂度 $O(n)$。其中 $n$ 为数组长度。

我们注意到 $f[i]$ 只与 $f[i-1]$ 有关，所以我们可以用一个变量 $f$ 来表示 $f[i-1]$，从而将空间复杂度降低到 $O(1)$。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN, f = INT_MIN;
        for (int x : nums) {
            f = max(f, 0) + x;
            ans = max(ans, f);
        }
        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    auto result = solver.maxSubArray(nums);
    lc::printLine(result);
    return 0;
}
```
