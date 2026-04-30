// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> pondSizes(vector<vector<int>>& land) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<vector<int>> land = {{0, 2, 1, 0}, {0, 1, 0, 1}, {1, 1, 0, 1}, {0, 1, 0, 1}};
    auto result = solver.pondSizes(land);
    lc::printLine(result);
    return 0;
}
