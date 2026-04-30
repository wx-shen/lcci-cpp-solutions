// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int exchangeBits(int num) {
        return ((num & 0x55555555) << 1) | ((num & 0xaaaaaaaa)) >> 1;
    }
};

int main() {
    Solution solver;
    int num = 2;
    auto result = solver.exchangeBits(num);
    lc::printLine(result);
    return 0;
}
