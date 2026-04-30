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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    ListNode* shared = lc::buildList({8, 4, 5});
    ListNode* headA = new ListNode(4, new ListNode(1, shared));
    ListNode* headB = new ListNode(5, new ListNode(6, new ListNode(1, shared)));
    lc::printLine(solver.getIntersectionNode(headA, headB));
    return 0;
}
