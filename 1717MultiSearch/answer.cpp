// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Trie {
private:
    vector<Trie*> children;
    int idx;

public:
    Trie()
        : children(26)
        , idx(-1) {
        // TODO: implement.
    }

    void insert(string word, int i) {
        // TODO: implement.
        return;
    }

    vector<int> search(string word) {
        // TODO: implement.
        return {};
    }
};

class Solution {
public:
    vector<vector<int>> multiSearch(string big, vector<string>& smalls) {
        // TODO: implement.
        return {};
    }
};

int main() {
    Solution solver;
    string big = "mississippi";
    vector<string> smalls = {"is", "ppi", "hi", "sis", "i", "ssippi"};
    auto result = solver.multiSearch(big, smalls);
    lc::printLine(result);
    return 0;
}
