// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maximum(int a, int b) {
        int k = ((static_cast<long long>(a) - static_cast<long long>(b)) >> 63) & 1;
        return a * (k ^ 1) + b * k;
    }
};

int main() {
    Solution solver;
    int a = 1;
    int b = 2;
    auto result = solver.maximum(a, b);
    lc::printLine(result);
    return 0;
}
