// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> shortestSeq(vector<int>& big, vector<int>& small) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<int> big = {7, 5, 9, 0, 2, 1, 3, 5, 7, 9, 1, 1, 1, 1, 1};
    vector<int> small = {1, 5, 9};
    auto result = solver.shortestSeq(big, small);
    lc::printLine(result);
    return 0;
}
