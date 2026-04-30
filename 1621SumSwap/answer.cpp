// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> findSwapValues(vector<int>& array1, vector<int>& array2) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    vector<int> array1 = {4, 1, 2, 1, 1, 2};
    vector<int> array2 = {3, 6, 3, 3};
    auto result = solver.findSwapValues(array1, array2);
    lc::printLine(result);
    return 0;
}
