// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class MyQueue {
public:
    MyQueue() {
        // TODO: implement.
    }

    void push(int x) {
        // TODO: implement.
        return;
    }

    int pop() {
        // TODO: implement.
        return 0;
    }

    int peek() {
        // TODO: implement.
        return 0;
    }

    bool empty() {
        // TODO: implement.
        return false;
    }

private:
    stack<int> stk1;
    stack<int> stk2;

    void move() {
        // TODO: implement.
        return;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */

int main() {
    MyQueue q;
    q.push(1);
    q.push(2);
    cout << "peek: ";
    lc::printLine(q.peek());
    cout << "pop: ";
    lc::printLine(q.pop());
    cout << "empty: ";
    lc::printBool(q.empty());
    return 0;
}
