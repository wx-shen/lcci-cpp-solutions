// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Trie {
public:
    vector<Trie*> children;
    bool is_end;

    Trie() {
        // TODO: implement.
    }

    void insert(const string& word) {
        // TODO: implement.
        return;
    }
};

class Solution {
public:
    vector<string> maxRectangle(vector<string>& words) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<string> words = {"this", "real", "hard", "trh", "hea", "iar", "sld"};
    auto result = solver.maxRectangle(words);
    lc::printLine(result);
    return 0;
}
