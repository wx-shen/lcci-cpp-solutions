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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    ListNode* l1 = lc::buildList({7, 1, 6});
    ListNode* l2 = lc::buildList({5, 9, 2});
    auto result = solver.addTwoNumbers(l1, l2);
    lc::printLine(result);
    return 0;
}
