// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {
        // TODO: implement.
    }
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {
        // TODO: implement.
    }
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {
        // TODO: implement.
    }
 * };
 */
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        // TODO: implement.
        return false;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({2, 1, 3});
    auto result = solver.isValidBST(root);
    lc::printLine(result);
    return 0;
}
