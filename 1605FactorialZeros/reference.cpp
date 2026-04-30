// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int trailingZeroes(int n) {
        int ans = 0;
        while (n) {
            n /= 5;
            ans += n;
        }
        return ans;
    }
};

int main() {
    Solution solver;
    int n = 25;
    auto result = solver.trailingZeroes(n);
    lc::printLine(result);
    return 0;
}
