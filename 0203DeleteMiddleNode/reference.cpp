// Verified reference implementation.
#include "../common/leetcode_env.hpp"

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val = node->next->val;
        node->next = node->next->next;
    }
};

int main() {
    Solution solver;
    ListNode* head = lc::buildList({4, 5, 1, 9});
    ListNode* node = head->next;
    solver.deleteNode(node);
    lc::printLine(head);
    return 0;
}
