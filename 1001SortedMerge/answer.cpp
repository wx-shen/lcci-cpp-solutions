// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        // TODO: implement.
        return;
    }
};

int main() {
    Solution solver;
    vector<int> A{1, 2, 3, 0, 0, 0};
    int m = 3;
    vector<int> B{2, 5, 6};
    int n = 3;
    solver.merge(A, m, B, n);
    lc::printLine(A);
    return 0;
}
