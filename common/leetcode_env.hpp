#pragma once

#include <algorithm>
#include <array>
#include <bitset>
#include <cassert>
#include <cctype>
#include <climits>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <functional>
#include <iomanip>
#include <iostream>
#include <limits>
#include <list>
#include <map>
#include <numeric>
#include <optional>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <type_traits>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

using namespace std;

#ifndef LONG_LONG_MAX
#define LONG_LONG_MAX LLONG_MAX
#endif

#ifndef LONG_LONG_MIN
#define LONG_LONG_MIN LLONG_MIN
#endif

struct ListNode {
    int val;
    ListNode* next;

    ListNode()
        : val(0)
        , next(nullptr) {}

    ListNode(int x)
        : val(x)
        , next(nullptr) {}

    ListNode(int x, ListNode* next)
        : val(x)
        , next(next) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode()
        : val(0)
        , left(nullptr)
        , right(nullptr) {}

    TreeNode(int x)
        : val(x)
        , left(nullptr)
        , right(nullptr) {}

    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x)
        , left(left)
        , right(right) {}
};

namespace lc {

inline ListNode* buildList(const vector<int>& values) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int value : values) {
        tail->next = new ListNode(value);
        tail = tail->next;
    }
    return dummy.next;
}

inline ListNode* buildList(initializer_list<int> values) {
    return buildList(vector<int>(values));
}

inline vector<int> collectList(ListNode* head) {
    vector<int> values;
    for (ListNode* node = head; node; node = node->next) {
        values.push_back(node->val);
    }
    return values;
}

inline ListNode* findListNode(ListNode* head, int target) {
    for (ListNode* node = head; node; node = node->next) {
        if (node->val == target) {
            return node;
        }
    }
    return nullptr;
}

inline TreeNode* buildTreeLevelOrder(const vector<optional<int>>& values) {
    if (values.empty() || !values[0].has_value()) {
        return nullptr;
    }

    vector<TreeNode*> nodes(values.size(), nullptr);
    for (size_t i = 0; i < values.size(); ++i) {
        if (values[i].has_value()) {
            nodes[i] = new TreeNode(*values[i]);
        }
    }
    for (size_t i = 0; i < values.size(); ++i) {
        if (!nodes[i]) {
            continue;
        }
        size_t left = i * 2 + 1;
        size_t right = i * 2 + 2;
        if (left < values.size()) {
            nodes[i]->left = nodes[left];
        }
        if (right < values.size()) {
            nodes[i]->right = nodes[right];
        }
    }
    return nodes[0];
}

inline TreeNode* buildTreeLevelOrder(initializer_list<optional<int>> values) {
    return buildTreeLevelOrder(vector<optional<int>>(values));
}

inline vector<optional<int>> collectTreeLevelOrder(TreeNode* root) {
    if (!root) {
        return {};
    }
    vector<optional<int>> values;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();
        if (!node) {
            values.push_back(nullopt);
            continue;
        }
        values.push_back(node->val);
        q.push(node->left);
        q.push(node->right);
    }
    while (!values.empty() && !values.back().has_value()) {
        values.pop_back();
    }
    return values;
}

inline TreeNode* findTreeNode(TreeNode* root, int target) {
    if (!root) {
        return nullptr;
    }
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();
        if (node->val == target) {
            return node;
        }
        if (node->left) {
            q.push(node->left);
        }
        if (node->right) {
            q.push(node->right);
        }
    }
    return nullptr;
}

inline vector<int> collectRightChain(TreeNode* root) {
    vector<int> values;
    for (TreeNode* node = root; node; node = node->right) {
        values.push_back(node->val);
    }
    return values;
}

inline string formatDouble(double value) {
    ostringstream oss;
    oss << fixed << setprecision(6) << value;
    string text = oss.str();
    while (text.size() > 1 && text.back() == '0') {
        text.pop_back();
    }
    if (!text.empty() && text.back() == '.') {
        text.pop_back();
    }
    if (text == "-0") {
        return "0";
    }
    return text;
}

template <typename T>
inline void printValue(const T& value);

inline void printValue(const string& value) {
    cout << '"' << value << '"';
}

inline void printValue(const char* value) {
    printValue(string(value));
}

inline void printValue(bool value) {
    cout << (value ? "true" : "false");
}

inline void printValue(ListNode* head) {
    cout << "[";
    bool first = true;
    for (ListNode* node = head; node; node = node->next) {
        if (!first) {
            cout << ", ";
        }
        cout << node->val;
        first = false;
    }
    cout << "]";
}

inline void printValue(TreeNode* root) {
    auto values = collectTreeLevelOrder(root);
    cout << "[";
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) {
            cout << ", ";
        }
        if (values[i].has_value()) {
            cout << *values[i];
        } else {
            cout << "null";
        }
    }
    cout << "]";
}

template <typename T, typename U>
inline void printValue(const pair<T, U>& value) {
    cout << "[";
    printValue(value.first);
    cout << ", ";
    printValue(value.second);
    cout << "]";
}

template <typename T>
inline void printValue(const vector<T>& values) {
    cout << "[";
    for (size_t i = 0; i < values.size(); ++i) {
        if (i) {
            cout << ", ";
        }
        printValue(values[i]);
    }
    cout << "]";
}

template <typename T>
inline void printValue(const T& value) {
    if constexpr (is_floating_point_v<T>) {
        cout << formatDouble(static_cast<double>(value));
    } else {
        cout << value;
    }
}

template <typename T>
inline void printLine(const T& value) {
    printValue(value);
    cout << '\n';
}

inline void printList(ListNode* head) {
    printLine(head);
}

inline void printTreeLevelOrder(TreeNode* root) {
    printLine(root);
}

inline void printRightChain(TreeNode* root) {
    printLine(collectRightChain(root));
}

inline void printBool(bool value) {
    printLine(value);
}

} // namespace lc

