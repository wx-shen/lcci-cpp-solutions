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
    void deleteNode(ListNode* node) {
        // TODO: implement.
        return;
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
