// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<string> findLongestSubarray(vector<string>& array) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<string> array = {"A", "1", "B", "C", "2", "3", "4", "C"};
    auto result = solver.findLongestSubarray(array);
    lc::printLine(result);
    return 0;
}
