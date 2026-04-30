// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN, f = INT_MIN;
        for (int x : nums) {
            f = max(f, 0) + x;
            ans = max(ans, f);
        }
        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    auto result = solver.maxSubArray(nums);
    lc::printLine(result);
    return 0;
}
