// LCCI_SKELETON: remove this marker after implementing your answer.
#include "../common/leetcode_env.hpp"

class WordsFrequency {
public:
    WordsFrequency(vector<string>& book) {
        // TODO: implement.
    }

    int get(string word) {
        // TODO: implement.
        return 0;
    }

private:
    unordered_map<string, int> cnt;
};

/**
 * Your WordsFrequency object will be instantiated and called as such:
 * WordsFrequency* obj = new WordsFrequency(book);
 * int param_1 = obj->get(word);
 */

int main() {
    vector<string> book{"i", "have", "an", "apple", "he", "have", "a", "pen"};
    WordsFrequency wordsFrequency(book);
    cout << "have: ";
    lc::printLine(wordsFrequency.get("have"));
    cout << "apple: ";
    lc::printLine(wordsFrequency.get("apple"));
    cout << "missing: ";
    lc::printLine(wordsFrequency.get("missing"));
    return 0;
}
