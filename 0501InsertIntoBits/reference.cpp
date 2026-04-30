// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int insertBits(int N, int M, int i, int j) {
        for (int k = i; k <= j; ++k) {
            N &= ~(1 << k);
        }
        return N | M << i;
    }
};

int main() {
    Solution solver;
    int N = 1024;
    int M = 19;
    int i = 2;
    int j = 6;
    auto result = solver.insertBits(N, M, i, j);
    lc::printLine(result);
    return 0;
}
