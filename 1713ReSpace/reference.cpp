// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int respace(vector<string>& dictionary, string sentence) {
        unordered_set<string> s(dictionary.begin(), dictionary.end());
        int n = sentence.size();
        vector<int> dp(n + 1);
        for (int i = 1; i <= n; ++i) {
            dp[i] = dp[i - 1] + 1;
            for (int j = 0; j < i; ++j) {
                if (s.count(sentence.substr(j, i - j))) {
                    dp[i] = min(dp[i], dp[j]);
                }
            }
        }
        return dp[n];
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
