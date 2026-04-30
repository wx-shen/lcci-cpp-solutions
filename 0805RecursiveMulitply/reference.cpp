// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int multiply(int A, int B) {
        if (B == 1) {
            return A;
        }
        if ((B & 1) == 1) {
            return (multiply(A, B >> 1) << 1) + A;
        }
        return multiply(A, B >> 1) << 1;
    }
};

int main() {
    Solution solver;
    int A = 3;
    int B = 4;
    auto result = solver.multiply(A, B);
    lc::printLine(result);
    return 0;
}
