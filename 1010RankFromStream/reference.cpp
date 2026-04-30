// Verified reference implementation.
#include "../common/leetcode_env.hpp"

class BinaryIndexedTree {
private:
    int n;
    vector<int> c;

public:
    BinaryIndexedTree(int n)
        : n(n)
        , c(n + 1) {}

    void update(int x, int delta) {
        for (; x <= n; x += x & -x) {
            c[x] += delta;
        }
    }

    int query(int x) {
        int s = 0;
        for (; x > 0; x -= x & -x) {
            s += c[x];
        }
        return s;
    }
};

class StreamRank {
public:
    StreamRank() {
    }

    void track(int x) {
        tree->update(x + 1, 1);
    }

    int getRankOfNumber(int x) {
        return tree->query(x + 1);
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
