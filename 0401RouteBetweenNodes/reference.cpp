// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool findWhetherExistsPath(int n, vector<vector<int>>& graph, int start, int target) {
        vector<int> g[n];
        vector<bool> vis(n);
        for (auto& e : graph) {
            g[e[0]].push_back(e[1]);
        }
        auto dfs = [&](this auto&& dfs, int i) -> bool {
            if (i == target) {
                return true;
            }
            if (vis[i]) {
                return false;
            }
            vis[i] = true;
            for (int j : g[i]) {
                if (dfs(j)) {
                    return true;
                }
            }
            return false;
        };
        return dfs(start);
    }
};

int main() {
    Solution solver;
    int n = 3;
    vector<vector<int>> graph = {{0, 1}, {0, 2}, {1, 2}};
    int start = 0;
    int target = 2;
    auto result = solver.findWhetherExistsPath(n, graph, start, target);
    lc::printLine(result);
    return 0;
}
