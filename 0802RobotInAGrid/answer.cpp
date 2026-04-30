// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<vector<int>> pathWithObstacles(vector<vector<int>>& obstacleGrid) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<vector<int>> obstacleGrid = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}};
    auto result = solver.pathWithObstacles(obstacleGrid);
    lc::printLine(result);
    return 0;
}
