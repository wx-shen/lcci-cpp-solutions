# 面试题 16.18. 模式匹配

原题链接：[https://leetcode.cn/problems/pattern-matching-lcci](https://leetcode.cn/problems/pattern-matching-lcci)

## 题目描述

<p>你有两个字符串，即<code>pattern</code>和<code>value</code>。 <code>pattern</code>字符串由字母<code>"a"</code>和<code>"b"</code>组成，用于描述字符串中的模式。例如，字符串<code>"catcatgocatgo"</code>匹配模式<code>"aabab"</code>（其中<code>"cat"</code>是<code>"a"</code>，<code>"go"</code>是<code>"b"</code>），该字符串也匹配像<code>"a"</code>、<code>"ab"</code>和<code>"b"</code>这样的模式。但需注意<code>"a"</code>和<code>"b"</code>不能同时表示相同的字符串。编写一个方法判断<code>value</code>字符串是否匹配<code>pattern</code>字符串。</p>
<p><strong>示例 1：</strong></p>
<pre><strong>输入：</strong> pattern = "abba", value = "dogcatcatdog"
<strong>输出：</strong> true
</pre>
<p><strong>示例 2：</strong></p>
<pre><strong>输入：</strong> pattern = "abba", value = "dogcatcatfish"
<strong>输出：</strong> false
</pre>
<p><strong>示例 3：</strong></p>
<pre><strong>输入：</strong> pattern = "aaaa", value = "dogcatcatdog"
<strong>输出：</strong> false
</pre>
<p><strong>示例 4：</strong></p>
<pre><strong>输入：</strong> pattern = "abba", value = "dogdogdogdog"
<strong>输出：</strong> true
<strong>解释：</strong> "a"="dogdog",b=""，反之也符合规则
</pre>
<p><strong>提示：</strong></p>
<ul>
<li><code>0 <= len(pattern) <= 1000</code></li>
<li><code>0 <= len(value) <= 1000</code></li>
<li>你可以假设<code>pattern</code>只包含字母<code>"a"</code>和<code>"b"</code>，<code>value</code>仅包含小写字母。</li>
</ul>

## 解法

### 方法一：枚举

我们先统计出模式串 $pattern$ 中 `'a'` 和 `'b'` 的个数，分别为 $cnt[0]$ 和 $cnt[1]$。记字符串 $value$ 的长度为 $n$。

如果 $cnt[0]=0$，说明模式串中只包含字符 `'b'`，那么我们需要判断 $n$ 是否是 $cnt[1]$ 的倍数，以及 $value$ 是否可以分割成 $cnt[1]$ 个长度为 $n/cnt[1]$ 的子串，且这些子串都相同。如果不满足，直接返回 $false$ 即可。

如果 $cnt[1]=0$，说明模式串中只包含字符 `'a'`，那么我们需要判断 $n$ 是否是 $cnt[0]$ 的倍数，以及 $value$ 是否可以分割成 $cnt[0]$ 个长度为 $n/cnt[0]$ 的子串，且这些子串都相同。如果不满足，直接返回 $false$ 即可。

接下来，我们记字符 `'a'` 所匹配的字符串的长度 $la$，字符 `'b'` 所匹配的字符串的长度 $lb$。那么有 $la \times cnt[0] + lb \times cnt[1] = n$。如果我们枚举 $la$，就可以知道 $lb$ 的值了。因此我们可以枚举 $la$，只需要判断是否存在一个整数 $lb$，满足上述等式即可。

时间复杂度 $O(n^2)$，空间复杂度 $O(n)$。其中 $n$ 为字符串 $value$ 的长度。

## C++ 实现

```cpp
// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool patternMatching(string pattern, string value) {
        int n = value.size();
        int cnt[2]{};
        for (char c : pattern) {
            cnt[c - 'a']++;
        }
        if (cnt[0] == 0) {
            return n % cnt[1] == 0 && repeat(value.substr(0, n / cnt[1]), cnt[1]) == value;
        }
        if (cnt[1] == 0) {
            return n % cnt[0] == 0 && repeat(value.substr(0, n / cnt[0]), cnt[0]) == value;
        }
        auto check = [&](int la, int lb) {
            int i = 0;
            string a, b;
            for (char c : pattern) {
                if (c == 'a') {
                    if (!a.empty() && a != value.substr(i, la)) {
                        return false;
                    }
                    a = value.substr(i, la);
                    i += la;
                } else {
                    if (!b.empty() && b != value.substr(i, lb)) {
                        return false;
                    }
                    b = value.substr(i, lb);
                    i += lb;
                }
            }
            return a != b;
        };
        for (int la = 0; la <= n; ++la) {
            if (la * cnt[0] > n) {
                break;
            }
            if ((n - la * cnt[0]) % cnt[1] == 0) {
                int lb = (n - la * cnt[0]) / cnt[1];
                if (check(la, lb)) {
                    return true;
                }
            }
        }
        return false;
    }

    string repeat(string s, int n) {
        string ans;
        while (n--) {
            ans += s;
        }
        return ans;
    }
};

int main() {
    Solution solver;
    string pattern = "abba";
    string value = "dogcatcatdog";
    auto result = solver.patternMatching(pattern, value);
    lc::printLine(result);
    return 0;
}
```
