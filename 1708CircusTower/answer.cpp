// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class BinaryIndexedTree {
public:
    BinaryIndexedTree(int _n)
        : n(_n)
        , c(_n + 1) {
        // TODO: implement.
    }

    void update(int x, int val) {
        // TODO: implement.
        return;
    }

    int query(int x) {
        // TODO: implement.
        return 0;
    }

private:
    int n;
    vector<int> c;
};

class Solution {
public:
    int bestSeqAtIndex(vector<int>& height, vector<int>& weight) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    vector<int> height = {65, 70, 56, 75, 60, 68};
    vector<int> weight = {100, 150, 90, 190, 95, 110};
    auto result = solver.bestSeqAtIndex(height, weight);
    lc::printLine(result);
    return 0;
}
