# 面试题 17.14. 最小 K 个数

原题链接：[https://leetcode.cn/problems/smallest-k-lcci](https://leetcode.cn/problems/smallest-k-lcci)

## 题目描述

<p>设计一个算法，找出数组中最小的k个数。以任意顺序返回这k个数均可。</p>
<p><strong>示例：</strong></p>
<pre><strong>输入：</strong> arr = [1,3,5,7,2,4,6,8], k = 4
<strong>输出：</strong> [1,2,3,4]
</pre>
<p><strong>提示：</strong></p>
<ul>
	<li><code>0 &lt;= len(arr) &lt;= 100000</code></li>
	<li><code>0 &lt;= k &lt;= min(100000, len(arr))</code></li>
</ul>

## 解法

### 方法一：排序

直接排序，取前 k 个数即可。

时间复杂度 $O(n\log n)$。其中 $n$ 为数组长度。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> smallestK(vector<int>& arr, int k) {
        sort(arr.begin(), arr.end());
        vector<int> ans(k);
        for (int i = 0; i < k; ++i) {
            ans[i] = arr[i];
        }
        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 3, 5, 7, 2, 4, 6, 8};
    int k = 4;
    auto result = solver.smallestK(arr, k);
    lc::printLine(result);
    return 0;
}
```
