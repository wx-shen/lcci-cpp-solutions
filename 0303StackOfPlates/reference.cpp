// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class StackOfPlates {
public:
    StackOfPlates(int cap) {
        this->cap = cap;
    }

    void push(int val) {
        if (!cap) {
            return;
        }
        if (stk.empty() || stk.back().size() >= cap) {
            stk.emplace_back(stack<int>());
        }
        stk.back().push(val);
    }

    int pop() {
        return popAt(stk.size() - 1);
    }

    int popAt(int index) {
        int ans = -1;
        if (index >= 0 && index < stk.size()) {
            ans = stk[index].top();
            stk[index].pop();
            if (stk[index].empty()) {
                stk.erase(stk.begin() + index);
            }
        }
        return ans;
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
