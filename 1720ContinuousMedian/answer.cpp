// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class MedianFinder {
public:
    MedianFinder() {
        // TODO: implement.
    }

    void addNum(int num) {
        // TODO: implement.
        return;
    }

    double findMedian() {
        // TODO: implement.
        return 0.0;
    }

private:
    priority_queue<int> maxQ;
    priority_queue<int, vector<int>, greater<int>> minQ;
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */

int main() {
    MedianFinder finder;
    finder.addNum(1);
    finder.addNum(2);
    cout << "median: ";
    lc::printLine(finder.findMedian());
    finder.addNum(3);
    cout << "median: ";
    lc::printLine(finder.findMedian());
    return 0;
}
