// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<vector<int>> pairSums(vector<int>& nums, int target) {
        unordered_map<int, int> cnt;
        vector<vector<int>> ans;
        for (int x : nums) {
            int y = target - x;
            if (cnt[y]) {
                --cnt[y];
                ans.push_back({x, y});
            } else {
                ++cnt[x];
            }
        }
        return ans;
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
