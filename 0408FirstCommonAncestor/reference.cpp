// Verified reference implementation.
#include "../common/leetcode_env.hpp"

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root || root == p || root == q) {
            return root;
        }
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);
        return left && right ? root : (left ? left : right);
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
