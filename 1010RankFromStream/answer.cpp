// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class BinaryIndexedTree {
private:
    int n;
    vector<int> c;

public:
    BinaryIndexedTree(int n)
        : n(n)
        , c(n + 1) {
        // TODO: implement.
    }

    void update(int x, int delta) {
        // TODO: implement.
        return;
    }

    int query(int x) {
        // TODO: implement.
        return 0;
    }
};

class StreamRank {
public:
    StreamRank() {
        // TODO: implement.
    }

    void track(int x) {
        // TODO: implement.
        return;
    }

    int getRankOfNumber(int x) {
        // TODO: implement.
        return 0;
    }

private:
    BinaryIndexedTree* tree = new BinaryIndexedTree(50010);
};

/**
 * Your StreamRank object will be instantiated and called as such:
 * StreamRank* obj = new StreamRank();
 * obj->track(x);
 * int param_2 = obj->getRankOfNumber(x);
 */

int main() {
    StreamRank streamRank;
    for (int value : {5, 1, 4, 4, 5, 9, 7, 13, 3}) {
streamRank.track(value);
    }
    cout << "rank(1): ";
    lc::printLine(streamRank.getRankOfNumber(1));
    cout << "rank(3): ";
    lc::printLine(streamRank.getRankOfNumber(3));
    cout << "rank(4): ";
    lc::printLine(streamRank.getRankOfNumber(4));
    return 0;
}
