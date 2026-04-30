// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class MinStack {
public:
    /** initialize your data structure here. */
    MinStack() {
        // TODO: implement.
    }

    void push(int x) {
        // TODO: implement.
        return;
    }

    void pop() {
        // TODO: implement.
        return;
    }

    int top() {
        // TODO: implement.
        return 0;
    }

    int getMin() {
        // TODO: implement.
        return 0;
    }

private:
    stack<int> stk1;
    stack<int> stk2;
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(x);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */

int main() {
    MinStack minStack;
    minStack.push(-2);
    minStack.push(0);
    minStack.push(-3);
    cout << "getMin: ";
    lc::printLine(minStack.getMin());
    minStack.pop();
    cout << "top: ";
    lc::printLine(minStack.top());
    cout << "getMin: ";
    lc::printLine(minStack.getMin());
    return 0;
}
