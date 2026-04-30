// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {
        // TODO: implement.
    }
 * };
 */
class Solution {
public:
    ListNode* removeDuplicateNodes(ListNode* head) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    ListNode* head = lc::buildList({1, 2, 3, 3, 2, 1});
    auto result = solver.removeDuplicateNodes(head);
    lc::printLine(result);
    return 0;
}
