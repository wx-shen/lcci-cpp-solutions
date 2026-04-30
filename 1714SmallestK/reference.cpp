// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> smallestK(vector<int>& arr, int k) {
        sort(arr.begin(), arr.end());
        vector<int> ans(k);
        for (int i = 0; i < k; ++i) {
            ans[i] = arr[i];
        }
        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 3, 5, 7, 2, 4, 6, 8};
    int k = 4;
    auto result = solver.smallestK(arr, k);
    lc::printLine(result);
    return 0;
}
