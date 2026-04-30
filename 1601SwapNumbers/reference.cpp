// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<int> swapNumbers(vector<int>& numbers) {
        numbers[0] ^= numbers[1];
        numbers[1] ^= numbers[0];
        numbers[0] ^= numbers[1];
        return numbers;
    }
};

int main() {
    Solution solver;
    vector<int> numbers = {1, 2};
    auto result = solver.swapNumbers(numbers);
    lc::printLine(result);
    return 0;
}
