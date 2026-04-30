// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<double> cutSquares(vector<int>& square1, vector<int>& square2) {
        // TODO: implement.
        return 0.0;
    }
};

int main() {
    Solution solver;
    vector<int> square1 = {-1, -1, 2};
    vector<int> square2 = {0, -1, 2};
    auto result = solver.cutSquares(square1, square2);
    lc::printLine(result);
    return 0;
}
