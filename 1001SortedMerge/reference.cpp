// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        int i = m - 1, j = n - 1;
        for (int k = A.size() - 1; ~k; --k) {
            if (j < 0 || (i >= 0 && A[i] > B[j])) {
                A[k] = A[i--];
            } else {
                A[k] = B[j--];
            }
        }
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
