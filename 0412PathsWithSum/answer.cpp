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
    int pathSum(TreeNode* root, int sum) {
        // TODO: implement.
        return 0;
    }
};

int main() {
    Solution solver;
    TreeNode* root = lc::buildTreeLevelOrder({10, 5, -3, 3, 2, nullopt, 11, 3, -2, nullopt, 1});
    int sum = 8;
    auto result = solver.pathSum(root, sum);
    lc::printLine(result);
    return 0;
}
