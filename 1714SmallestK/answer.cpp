// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> smallestK(vector<int>& arr, int k) {
        // TODO: implement.
        return {};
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
