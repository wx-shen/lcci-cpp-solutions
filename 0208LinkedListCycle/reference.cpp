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
    ListNode* detectCycle(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                ListNode* ans = head;
                while (ans != slow) {
                    ans = ans->next;
                    slow = slow->next;
                }
                return ans;
            }
        }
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
