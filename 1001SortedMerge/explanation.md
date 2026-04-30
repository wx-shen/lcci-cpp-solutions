# 面试题 10.01. 合并排序的数组

原题链接：[https://leetcode.cn/problems/sorted-merge-lcci](https://leetcode.cn/problems/sorted-merge-lcci)

## 题目描述

<p>给定两个排序后的数组 A 和 B，其中 A 的末端有足够的缓冲空间容纳 B。 编写一个方法，将 B 合并入 A 并排序。</p>

<p>初始化&nbsp;A 和 B 的元素数量分别为&nbsp;<em>m</em> 和 <em>n</em>。</p>

<p><strong>示例:</strong></p>

<pre><strong>输入:</strong>
A = [1,2,3,0,0,0], m = 3
B = [2,5,6],       n = 3

<strong>输出:</strong>&nbsp;[1,2,2,3,5,6]</pre>

<p><strong>说明:</strong></p>

<ul>
	<li><code>A.length == n + m</code></li>
</ul>

## 解法

### 方法一：双指针

我们用两个指针 $i$ 和 $j$ 分别指向数组 $A$ 和 $B$ 的末尾，用一个指针 $k$ 指向数组 $A$ 的末尾。然后从后往前遍历数组 $A$ 和 $B$，每次将较大的元素放到 $A[k]$，然后指针 $k$ 和较大元素所在的数组的指针向前移动一位。

时间复杂度 $O(m + n)$，空间复杂度 $O(1)$。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        int i = m - 1, j = n - 1;
        for (int k = A.size() - 1; ~k; --k) {
            if (j < 0 || (i >= 0 && A[i] > B[j])) {
                A[k] = A[i--];
            } else {
                A[k] = B[j--];
            }
        }
    }
};

int main() {
    Solution solver;
    vector<int> A{1, 2, 3, 0, 0, 0};
    int m = 3;
    vector<int> B{2, 5, 6};
    int n = 3;
    solver.merge(A, m, B, n);
    lc::printLine(A);
    return 0;
}
```
