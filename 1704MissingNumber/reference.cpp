// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            if (i != nums[i]) {
                return i;
            }
        }
        return n;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {3, 0, 1};
    auto result = solver.missingNumber(nums);
    lc::printLine(result);
    return 0;
}
