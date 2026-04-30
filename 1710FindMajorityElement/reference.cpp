// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0, m = 0;
        for (int& v : nums) {
            if (cnt == 0) {
                m = v;
                cnt = 1;
            } else
                cnt += (m == v ? 1 : -1);
        }
        cnt = count(nums.begin(), nums.end(), m);
        return cnt > nums.size() / 2 ? m : -1;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {1, 2, 5, 9, 5, 9, 5, 5, 5};
    auto result = solver.majorityElement(nums);
    lc::printLine(result);
    return 0;
}
