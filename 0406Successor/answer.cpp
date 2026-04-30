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
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({2, 1, 3});
    TreeNode* p = lc::findTreeNode(root, 1);
    lc::printLine(solver.inorderSuccessor(root, p));
    return 0;
}
