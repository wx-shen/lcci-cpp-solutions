// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<string> getValidT9Words(string num, vector<string>& words) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    string num = "8733";
    vector<string> words = {"tree", "used", "true"};
    auto result = solver.getValidT9Words(num, words);
    lc::printLine(result);
    return 0;
}
