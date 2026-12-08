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
private:
    // Stores every node with its
    // column, row, and value.
    void dfs(
        TreeNode* node,
        int row,
        int column,
        vector<tuple<int, int, int>>& nodes
    ) {
        if (node == nullptr) {
            return;
        }

        nodes.push_back({
            column,
            row,
            node->val
        });

        // Moving left increases the row
        // and decreases the column.
        dfs(
            node->left,
            row + 1,
            column - 1,
            nodes
        );

        // Moving right increases both
        // the row and column.
        dfs(
            node->right,
            row + 1,
            column + 1,
            nodes
        );
    }

public:
    // Returns nodes grouped by vertical
    // columns from left to right.
    vector<vector<int>> verticalTraversal(
        TreeNode* root
    ) {
        if (root == nullptr) {
            return {};
        }

        vector<tuple<int, int, int>> nodes;

        dfs(root, 0, 0, nodes);

        // Tuple sorting automatically follows
        // column, then row, then value.
        sort(nodes.begin(), nodes.end());

        vector<vector<int>> answer;
        int previousColumn = INT_MIN;

        // A new group is started whenever
        // the column changes.
        for (auto& entry : nodes) {
            int column, row, value;
            tie(column, row, value) = entry;

            if (column != previousColumn) {
                answer.push_back({});
                previousColumn = column;
            }

            answer.back().push_back(value);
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