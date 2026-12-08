#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) {
        val = value;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    // Organizes nodes directly by
    // column, row, and sorted value.
    vector<vector<int>> verticalTraversal(
        TreeNode* root
    ) {
        if (root == nullptr) {
            return {};
        }

        // Outer map orders columns, inner map
        // orders rows, multiset sorts equal positions.
        map<int, map<int, multiset<int>>> nodes;

        queue<pair<TreeNode*, pair<int, int>>> q;

        q.push({
            root,
            {0, 0}
        });

        // BFS carries the coordinate
        // of every visited node.
        while (!q.empty()) {
            auto current = q.front();
            q.pop();

            TreeNode* node = current.first;
            int column = current.second.first;
            int row = current.second.second;

            nodes[column][row].insert(
                node->val
            );

            // A left child moves one row down
            // and one column to the left.
            if (node->left != nullptr) {
                q.push({
                    node->left,
                    {column - 1, row + 1}
                });
            }

            // A right child moves one row down
            // and one column to the right.
            if (node->right != nullptr) {
                q.push({
                    node->right,
                    {column + 1, row + 1}
                });
            }
        }

        vector<vector<int>> answer;

        // Nested iteration preserves column,
        // row, and ascending-value order.
        for (auto& columnEntry : nodes) {
            vector<int> columnValues;

            for (auto& rowEntry : columnEntry.second) {
                for (int value : rowEntry.second) {
                    columnValues.push_back(value);
                }
            }

            answer.push_back(columnValues);
        }

        return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution solution;

    vector<vector<int>> answer =
        solution.verticalTraversal(root);

    for (auto& column : answer) {
        for (int value : column) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}

// o(nlogn) o(n)