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
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        TreeNode* ans = nullptr;
        while (root) {
            if (root->val > p->val) {
                ans = root;
                root = root->left;
            } else {
                root = root->right;
            }
        }
        return ans;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({2, 1, 3});
    TreeNode* p = lc::findTreeNode(root, 1);
    lc::printLine(solver.inorderSuccessor(root, p));
    return 0;
}
