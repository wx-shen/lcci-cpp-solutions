// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int findClosest(vector<string>& words, string word1, string word2) {
        const int inf = 1 << 29;
        int i = inf, j = -inf;
        int ans = inf;
        for (int k = 0; k < words.size(); ++k) {
            if (words[k] == word1) {
                i = k;
            } else if (words[k] == word2) {
                j = k;
            }
            ans = min(ans, abs(i - j));
        }
        return ans;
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
