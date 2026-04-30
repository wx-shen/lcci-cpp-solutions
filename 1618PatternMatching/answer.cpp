// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool patternMatching(string pattern, string value) {
        // TODO: implement.
        return false;
    }

    string repeat(string s, int n) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    string pattern = "abba";
    string value = "dogcatcatdog";
    auto result = solver.patternMatching(pattern, value);
    lc::printLine(result);
    return 0;
}
