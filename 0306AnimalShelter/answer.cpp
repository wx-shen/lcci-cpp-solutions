// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class AnimalShelf {
public:
    AnimalShelf() {
        // TODO: implement.
    }

    void enqueue(vector<int> animal) {
        // TODO: implement.
        return;
    }

    vector<int> dequeueAny() {
        // TODO: implement.
        return {};
    }

    vector<int> dequeueDog() {
        // TODO: implement.
        return {};
    }

    vector<int> dequeueCat() {
        // TODO: implement.
        return {};
    }

private:
    queue<int> q[2];
};

/**
 * Your AnimalShelf object will be instantiated and called as such:
 * AnimalShelf* obj = new AnimalShelf();
 * obj->enqueue(animal);
 * vector<int> param_2 = obj->dequeueAny();
 * vector<int> param_3 = obj->dequeueDog();
 * vector<int> param_4 = obj->dequeueCat();
 */

int main() {
    AnimalShelf shelter;
    shelter.enqueue({0, 0});
    shelter.enqueue({1, 0});
    shelter.enqueue({2, 1});
    cout << "dequeueCat: ";
    lc::printLine(shelter.dequeueCat());
    cout << "dequeueDog: ";
    lc::printLine(shelter.dequeueDog());
    cout << "dequeueAny: ";
    lc::printLine(shelter.dequeueAny());
    return 0;
}
