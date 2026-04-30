// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> bestLine(vector<vector<int>>& points) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<vector<int>> points = {{0, 0}, {1, 1}, {1, 0}, {2, 2}};
    auto result = solver.bestLine(points);
    lc::printLine(result);
    return 0;
}
