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
    bool checkSubTree(TreeNode* t1, TreeNode* t2) {
        // TODO: implement.
        return false;
    }

    bool dfs(TreeNode* t1, TreeNode* t2) {
        // TODO: implement.
        return false;
    }
};

int main() {
    Solution solver;
    TreeNode* t1 = lc::buildTreeLevelOrder({1, 2, 3});
    TreeNode* t2 = lc::buildTreeLevelOrder({2});
    auto result = solver.checkSubTree(t1, t2);
    lc::printLine(result);
    return 0;
}
