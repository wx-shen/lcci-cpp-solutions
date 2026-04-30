// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class Solution {
public:
    string tictactoe(vector<string>& board) {
        // TODO: implement.
        return "";
    }
};

int main() {
    Solution solver;
    vector<string> board = {"O X", " XO", "X O"};
    auto result = solver.tictactoe(board);
    lc::printLine(result);
    return 0;
}
