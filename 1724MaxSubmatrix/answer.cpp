// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> getMaxMatrix(vector<vector<int>>& matrix) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<vector<int>> matrix = {{-1, 0}, {0, -1}};
    auto result = solver.getMaxMatrix(matrix);
    lc::printLine(result);
    return 0;
}
