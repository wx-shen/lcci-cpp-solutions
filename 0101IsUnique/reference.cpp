// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    bool isUnique(string astr) {
        int mask = 0;
        for (char c : astr) {
            int i = c - 'a';
            if (mask >> i & 1) {
                return false;
            }
            mask |= 1 << i;
        }
        return true;
    }
};

int main() {
    Solution solver;
    string astr = "leetcode";
    auto result = solver.isUnique(astr);
    lc::printLine(result);
    return 0;
}
