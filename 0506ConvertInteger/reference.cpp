// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int convertInteger(int A, int B) {
        unsigned int c = A ^ B;
        return __builtin_popcount(c);
    }
};

int main() {
    Solution solver;
    int A = 29;
    int B = 15;
    auto result = solver.convertInteger(A, B);
    lc::printLine(result);
    return 0;
}
