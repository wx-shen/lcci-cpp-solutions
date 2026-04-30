// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    unordered_map<string, vector<int>> memo;

    int countEval(string s, int result) {
        // TODO: implement.
        return 0;
    }

    vector<int> dfs(string s) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    string s = "1^0|0|1";
    int expected = 0;
    auto result = solver.countEval(s, expected);
    lc::printLine(result);
    return 0;
}
