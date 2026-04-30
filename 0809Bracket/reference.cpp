// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        auto dfs = [&](this auto&& dfs, int l, int r, string t) {
            if (l > n || r > n || l < r) return;
            if (l == n && r == n) {
                ans.push_back(t);
                return;
            }
            dfs(l + 1, r, t + "(");
            dfs(l, r + 1, t + ")");
        };
        dfs(0, 0, "");
        return ans;
    }
};

int main() {
    Solution solver;
    int n = 3;
    auto result = solver.generateParenthesis(n);
    lc::printLine(result);
    return 0;
}
