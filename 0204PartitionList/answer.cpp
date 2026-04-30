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
    ListNode* partition(ListNode* head, int x) {
        // TODO: implement.
        return nullptr;
    }
};

int main() {
    Solution solver;
    ListNode* head = lc::buildList({1, 4, 3, 2, 5, 2});
    int x = 3;
    auto result = solver.partition(head, x);
    lc::printLine(result);
    return 0;
}
