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
    int kthToLast(ListNode* head, int k) {
        ListNode* fast = head;
        ListNode* slow = head;
        while (k--) {
            fast = fast->next;
        }
        while (fast) {
            slow = slow->next;
            fast = fast->next;
        }
        return slow->val;
    }
};

int main() {
    Solution solver;
    ListNode* head = lc::buildList({1, 2, 3, 4, 5});
    int k = 2;
    auto result = solver.kthToLast(head, k);
    lc::printLine(result);
    return 0;
}
