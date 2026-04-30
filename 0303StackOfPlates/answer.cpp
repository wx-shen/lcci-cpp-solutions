// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class StackOfPlates {
public:
    StackOfPlates(int cap) {
        // TODO: implement.
    }

    void push(int val) {
        // TODO: implement.
        return;
    }

    int pop() {
        // TODO: implement.
        return 0;
    }

    int popAt(int index) {
        // TODO: implement.
        return 0;
    }

private:
    int cap;
    vector<stack<int>> stk;
};

/**
 * Your StackOfPlates object will be instantiated and called as such:
 * StackOfPlates* obj = new StackOfPlates(cap);
 * obj->push(val);
 * int param_2 = obj->pop();
 * int param_3 = obj->popAt(index);
 */

int main() {
    StackOfPlates stacks(2);
    stacks.push(1);
    stacks.push(2);
    stacks.push(3);
    cout << "popAt(0): ";
    lc::printLine(stacks.popAt(0));
    cout << "pop: ";
    lc::printLine(stacks.pop());
    cout << "pop: ";
    lc::printLine(stacks.pop());
    return 0;
}
