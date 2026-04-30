// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> masterMind(string solution, string guess) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    string solution = "RGBY";
    string guess = "GGRR";
    auto result = solver.masterMind(solution, guess);
    lc::printLine(result);
    return 0;
}
