// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int respace(vector<string>& dictionary, string sentence) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<string> dictionary = {"looked", "just", "like", "her", "brother"};
    string sentence = "jesslookedjustliketimherbrother";
    auto result = solver.respace(dictionary, sentence);
    lc::printLine(result);
    return 0;
}
