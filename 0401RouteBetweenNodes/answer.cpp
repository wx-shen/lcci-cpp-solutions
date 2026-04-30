// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool findWhetherExistsPath(int n, vector<vector<int>>& graph, int start, int target) {
        // TODO: implement.
        return false;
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
