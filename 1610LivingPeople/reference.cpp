// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    int maxAliveYear(vector<int>& birth, vector<int>& death) {
        int base = 1900;
        int d[102]{};
        for (int i = 0; i < birth.size(); ++i) {
            int a = birth[i] - base;
            int b = death[i] - base;
            ++d[a];
            --d[b + 1];
        }
        int s = 0, mx = 0;
        int ans = 0;
        for (int i = 0; i < 102; ++i) {
            s += d[i];
            if (mx < s) {
                mx = s;
                ans = base + i;
            }
        }
        return ans;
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
