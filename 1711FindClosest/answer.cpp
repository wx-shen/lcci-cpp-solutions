// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int findClosest(vector<string>& words, string word1, string word2) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<string> words = {"I", "am", "a", "student", "from", "a", "university", "in", "a", "city"};
    string word1 = "a";
    string word2 = "student";
    auto result = solver.findClosest(words, word1, word2);
    lc::printLine(result);
    return 0;
}
