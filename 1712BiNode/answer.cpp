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
    TreeNode* prev;

    TreeNode* convertBiNode(TreeNode* root) {
        // TODO: implement.
        return nullptr;
    }

    void dfs(TreeNode* root) {
        // TODO: implement.
        return;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({4, 2, 5, 1, 3});
    TreeNode* head = solver.convertBiNode(root);
    lc::printRightChain(head);
    return 0;
}
