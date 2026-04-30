// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool isFlipedString(string s1, string s2) {
        return s1.size() == s2.size() && (s1 + s1).find(s2) != string::npos;
    }
};

int main() {
    Solution solver;
    string s1 = "waterbottle";
    string s2 = "erbottlewat";
    auto result = solver.isFlipedString(s1, s2);
    lc::printLine(result);
    return 0;
}
