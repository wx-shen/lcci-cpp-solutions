// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

using pii = pair<int, int>;

class Solution {
public:
    vector<string> computeSimilarities(vector<vector<int>>& docs) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<vector<int>> docs = {{14, 15, 100, 9, 3}, {32, 1, 9, 3, 5}, {15, 29, 2, 6, 8, 7}, {7, 10}};
    auto result = solver.computeSimilarities(docs);
    lc::printLine(result);
    return 0;
}
