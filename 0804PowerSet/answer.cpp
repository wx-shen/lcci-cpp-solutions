// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        // TODO: implement.
        return {};
    }

    void dfs(int u, vector<int>& nums, vector<int>& t, vector<vector<int>>& ans) {
        // TODO: implement.
        return;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {1, 2, 3};
    auto result = solver.subsets(nums);
    lc::printLine(result);
    return 0;
}
