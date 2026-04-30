// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    vector<string> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        // TODO: implement.
        return "";
    }

private:
    vector<string> ans;
    vector<bool> vis;
    string endWord;
    vector<string> wordList;

    bool check(string& s, string& t) {
        // TODO: implement.
        return false;
    }

    bool dfs(string& s) {
        // TODO: implement.
        return false;
    }
};

int main() {
    Solution solver;
    string beginWord = "hit";
    string endWord = "cog";
    vector<string> wordList = {"hot", "dot", "dog", "lot", "log", "cog"};
    auto result = solver.findLadders(beginWord, endWord, wordList);
    lc::printLine(result);
    return 0;
}
