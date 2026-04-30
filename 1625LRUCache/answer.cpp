// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

struct Node {
    int k;
    int v;
    Node* prev;
    Node* next;

    Node()
        : k(0)
        , v(0)
        , prev(nullptr)
        , next(nullptr) {
        // TODO: implement.
    }
    Node(int key, int val)
        : k(key)
        , v(val)
        , prev(nullptr)
        , next(nullptr) {
        // TODO: implement.
    }
};

class LRUCache {
public:
    LRUCache(int capacity)
        : cap(capacity)
        , size(0) {
        // TODO: implement.
    }

    int get(int key) {
        // TODO: implement.
        return 0;
    }

    void put(int key, int value) {
        // TODO: implement.
        return;
    }

private:
    unordered_map<int, Node*> cache;
    Node* head;
    Node* tail;
    int cap;
    int size;

    void moveToHead(Node* node) {
        // TODO: implement.
        return;
    }

    void removeNode(Node* node) {
        // TODO: implement.
        return;
    }

    void addToHead(Node* node) {
        // TODO: implement.
        return;
    }

    Node* removeTail() {
        // TODO: implement.
        return nullptr;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */

int main() {
    LRUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    cout << "get(1): ";
    lc::printLine(cache.get(1));
    cache.put(3, 3);
    cout << "get(2): ";
    lc::printLine(cache.get(2));
    cache.put(4, 4);
    cout << "get(1): ";
    lc::printLine(cache.get(1));
    cout << "get(3): ";
    lc::printLine(cache.get(3));
    cout << "get(4): ";
    lc::printLine(cache.get(4));
    return 0;
}
