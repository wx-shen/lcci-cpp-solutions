// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class SortedStack {
public:
    SortedStack() {
        // TODO: implement.
    }

    void push(int val) {
        // TODO: implement.
        return;
    }

    void pop() {
        // TODO: implement.
        return;
    }

    int peek() {
        // TODO: implement.
        return 0;
    }

    bool isEmpty() {
        // TODO: implement.
        return false;
    }

private:
    stack<int> stk;
};

/**
 * Your SortedStack object will be instantiated and called as such:
 * SortedStack* obj = new SortedStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->isEmpty();
 */

int main() {
    SortedStack stack;
    stack.push(5);
    stack.push(1);
    stack.push(3);
    cout << "peek: ";
    lc::printLine(stack.peek());
    stack.pop();
    cout << "peek: ";
    lc::printLine(stack.peek());
    cout << "isEmpty: ";
    lc::printBool(stack.isEmpty());
    return 0;
}
