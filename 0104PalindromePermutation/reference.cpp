// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool canPermutePalindrome(string s) {
        unordered_map<char, int> cnt;
        for (auto& c : s) {
            ++cnt[c];
        }
        int sum = 0;
        for (auto& [_, v] : cnt) {
            sum += v & 1;
        }
        return sum < 2;
    }
};

int main() {
    Solution solver;
    string s = "tactcoa";
    auto result = solver.canPermutePalindrome(s);
    lc::printLine(result);
    return 0;
}
