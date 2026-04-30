// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int smallestDifference(vector<int>& a, vector<int>& b) {
        sort(b.begin(), b.end());
        long long ans = LONG_LONG_MAX;
        for (int x : a) {
            auto it = lower_bound(b.begin(), b.end(), x);
            if (it != b.end()) {
                ans = min(ans, (long long) *it - x);
            }
            if (it != b.begin()) {
                ans = min(ans, x - (long long) *prev(it));
            }
        }
        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> a = {1, 3, 15, 11, 2};
    vector<int> b = {23, 127, 235, 19, 8};
    auto result = solver.smallestDifference(a, b);
    lc::printLine(result);
    return 0;
}
