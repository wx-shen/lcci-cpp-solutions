// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    void hanota(vector<int>& A, vector<int>& B, vector<int>& C) {
        auto dfs = [&](this auto&& dfs, int n, vector<int>& a, vector<int>& b, vector<int>& c) {
            if (n == 1) {
                c.push_back(a.back());
                a.pop_back();
                return;
            }
            dfs(n - 1, a, c, b);
            c.push_back(a.back());
            a.pop_back();
            dfs(n - 1, b, a, c);
        };
        dfs(A.size(), A, B, C);
    }
};

int main() {
    Solution solver;
    vector<int> A{2, 1, 0};
    vector<int> B;
    vector<int> C;
    solver.hanota(A, B, C);
    cout << "A: ";
    lc::printLine(A);
    cout << "B: ";
    lc::printLine(B);
    cout << "C: ";
    lc::printLine(C);
    return 0;
}
