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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({3, 5, 1, 6, 2, 0, 8, nullopt, nullopt, 7, 4});
    TreeNode* p = lc::findTreeNode(root, 5);
    TreeNode* q = lc::findTreeNode(root, 1);
    lc::printLine(solver.lowestCommonAncestor(root, p, q));
    return 0;
}
