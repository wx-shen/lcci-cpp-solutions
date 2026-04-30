// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class TripleInOne {
public:
    TripleInOne(int stackSize) {
        // TODO: implement.
    }

    void push(int stackNum, int value) {
        // TODO: implement.
        return;
    }

    int pop(int stackNum) {
        // TODO: implement.
        return 0;
    }

    int peek(int stackNum) {
        // TODO: implement.
        return 0;
    }

    bool isEmpty(int stackNum) {
        // TODO: implement.
        return false;
    }

private:
    int cap;
    vector<int> stk;
};

/**
 * Your TripleInOne object will be instantiated and called as such:
 * TripleInOne* obj = new TripleInOne(stackSize);
 * obj->push(stackNum,value);
 * int param_2 = obj->pop(stackNum);
 * int param_3 = obj->peek(stackNum);
 * bool param_4 = obj->isEmpty(stackNum);
 */

int main() {
    TripleInOne stacks(2);
    cout << "initial empty: ";
    lc::printBool(stacks.isEmpty(0));
    stacks.push(0, 1);
    stacks.push(0, 2);
    stacks.push(0, 3);
    cout << "peek: ";
    lc::printLine(stacks.peek(0));
    cout << "pop: ";
    lc::printLine(stacks.pop(0));
    cout << "pop: ";
    lc::printLine(stacks.pop(0));
    cout << "empty after pops: ";
    lc::printBool(stacks.isEmpty(0));
    return 0;
}
