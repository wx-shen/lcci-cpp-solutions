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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {-10, -3, 0, 5, 9};
    auto result = solver.sortedArrayToBST(nums);
    lc::printLine(result);
    return 0;
}
