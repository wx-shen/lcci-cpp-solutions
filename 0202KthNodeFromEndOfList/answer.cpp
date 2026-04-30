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
    int kthToLast(ListNode* head, int k) {
        // TODO: implement.
        return 0;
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
