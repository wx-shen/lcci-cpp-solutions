// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int trap(vector<int>& height) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    auto result = solver.trap(height);
    lc::printLine(result);
    return 0;
}
