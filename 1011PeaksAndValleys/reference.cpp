// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int i = 0; i < n - 1; i += 2) {
            swap(nums[i], nums[i + 1]);
        }
    }
};

int main() {
    Solution solver;
    vector<int> nums{5, 3, 1, 2, 3};
    solver.wiggleSort(nums);
    lc::printLine(nums);
    return 0;
}
