// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int massage(vector<int>& nums) {
        int f = 0, g = 0;
        for (int& x : nums) {
            int ff = g + x;
            int gg = max(f, g);
            f = ff;
            g = gg;
        }
        return max(f, g);
    }
};

int main() {
    Solution solver;
    vector<int> nums = {2, 7, 9, 3, 1};
    auto result = solver.massage(nums);
    lc::printLine(result);
    return 0;
}
