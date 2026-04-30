# 面试题 17.09. 第 k 个数

原题链接：[https://leetcode.cn/problems/get-kth-magic-number-lcci](https://leetcode.cn/problems/get-kth-magic-number-lcci)

## 题目描述

<p>有些数的素因子只有 3，5，7，请设计一个算法找出第 k 个数。注意，不是必须有这些素因子，而是必须不包含其他的素因子。例如，前几个数按顺序应该是 1，3，5，7，9，15，21。</p>
<p><strong>示例 1:</strong></p>
<pre><strong>输入: </strong>k = 5

<strong>输出: </strong>9

</pre>

## 解法

### 方法一：优先队列（小根堆）

用一个小根堆维护当前最小的数，每次取出最小的数，然后乘以 $3$, $5$, $7$，分别加入堆中，直到取出第 $k$ 个数。

时间复杂度 $O(k\times \log k)$，空间复杂度 $O(k)$。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    const vector<int> factors = {3, 5, 7};

    int getKthMagicNumber(int k) {
        priority_queue<long, vector<long>, greater<long>> q;
        unordered_set<long> vis;
        q.push(1l);
        vis.insert(1l);
        for (int i = 0; i < k - 1; ++i) {
            long cur = q.top();
            q.pop();
            for (int f : factors) {
                long nxt = cur * f;
                if (!vis.count(nxt)) {
                    vis.insert(nxt);
                    q.push(nxt);
                }
            }
        }
        return (int) q.top();
    }
};

int main() {
    Solution solver;
    int k = 5;
    auto result = solver.getKthMagicNumber(k);
    lc::printLine(result);
    return 0;
}
```
