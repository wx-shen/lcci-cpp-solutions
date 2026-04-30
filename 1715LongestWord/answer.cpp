// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    string longestWord(vector<string>& words) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<string> words = {"cat", "banana", "dog", "nana", "walk", "walker", "dogwalker"};
    auto result = solver.longestWord(words);
    lc::printLine(result);
    return 0;
}
