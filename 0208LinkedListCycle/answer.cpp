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
    ListNode* detectCycle(ListNode* head) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    ListNode* head = lc::buildList({3, 2, 0, -4});
    ListNode* tail = head;
    ListNode* entry = head->next;
    while (tail->next) {
        tail = tail->next;
    }
    tail->next = entry;
    ListNode* result = solver.detectCycle(head);
    cout << (result ? result->val : -1) << '\n';
    return 0;
}
