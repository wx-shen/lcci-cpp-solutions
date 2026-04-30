// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maxAliveYear(vector<int>& birth, vector<int>& death) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<int> birth = {1900, 1901, 1950};
    vector<int> death = {1948, 1951, 2000};
    auto result = solver.maxAliveYear(birth, death);
    lc::printLine(result);
    return 0;
}
