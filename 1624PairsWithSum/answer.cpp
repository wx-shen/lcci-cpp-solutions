// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<vector<int>> pairSums(vector<int>& nums, int target) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<int> nums = {5, 6, 5, 6};
    int target = 11;
    auto result = solver.pairSums(nums, target);
    lc::printLine(result);
    return 0;
}
