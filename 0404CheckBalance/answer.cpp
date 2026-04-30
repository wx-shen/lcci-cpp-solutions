// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {
        // TODO: implement.
    }
 * };
 */
class Solution {
public:
    bool isBalanced(TreeNode* root) {
        // TODO: implement.
        return false;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({3, 9, 20, nullopt, nullopt, 15, 7});
    auto result = solver.isBalanced(root);
    lc::printLine(result);
    return 0;
}
