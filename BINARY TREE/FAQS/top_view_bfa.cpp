#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
private:
    struct Entry {
        int hd;
        int level;
        int order;
        int value;
    };

public:
    // Finds the top view by storing
    // and sorting information for all nodes.
    vector<int> topView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        vector<Entry> nodes;
        queue<tuple<TreeNode*, int, int>> q;

        q.push({root, 0, 0});

        int order = 0;

        // Traverse the complete tree and store
        // horizontal distance, level, and order.
        while (!q.empty()) {
            auto current = q.front();
            TreeNode* node = get<0>(current);
            int hd = get<1>(current);
            int level = get<2>(current);
            q.pop();

            nodes.push_back({
                hd,
                level,
                order++,
                node->val
            });

            if (node->left != nullptr) {
                q.push({
                    node->left,
                    hd - 1,
                    level + 1
                });
            }

            if (node->right != nullptr) {
                q.push({
                    node->right,
                    hd + 1,
                    level + 1
                });
            }
        }

        // Sorting places vertical lines from left
        // to right and shallower nodes first.
        sort(
            nodes.begin(),
            nodes.end(),
            [](const Entry& a, const Entry& b) {
                if (a.hd != b.hd) {
                    return a.hd < b.hd;
                }

                if (a.level != b.level) {
                    return a.level < b.level;
                }

                return a.order < b.order;
            }
        );

        vector<int> answer;
        int previousHD = INT_MIN;

        // The first node for each horizontal
        // distance is visible from the top.
        for (const Entry& entry : nodes) {
            if (entry.hd != previousHD) {
                answer.push_back(entry.value);
                previousHD = entry.hd;
            }
        }

        return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    vector<int> answer = solution.topView(root);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}

// o(nlogn) o(n)