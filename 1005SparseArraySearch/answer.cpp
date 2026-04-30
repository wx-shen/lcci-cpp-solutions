// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int findString(vector<string>& words, string s) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<string> words = {"at", "", "", "", "ball", "", "", "car", "", "", "dad", "", ""};
    string s = "ball";
    auto result = solver.findString(words, s);
    lc::printLine(result);
    return 0;
}
