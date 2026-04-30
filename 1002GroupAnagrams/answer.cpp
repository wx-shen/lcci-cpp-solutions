// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    auto result = solver.groupAnagrams(strs);
    lc::printLine(result);
    return 0;
}
