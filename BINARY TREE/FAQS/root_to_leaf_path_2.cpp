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
    // Builds paths using one shared
    // path with backtracking.
    void dfs(
        TreeNode* node,
        vector<int>& currentPath,
        vector<vector<int>>& paths
    ) {
        // An empty subtree cannot
        // extend the current path.
        if (node == nullptr) {
            return;
        }

        currentPath.push_back(node->val);

        // A copy is stored because
        // currentPath changes during backtracking.
        if (
            node->left == nullptr
            && node->right == nullptr
        ) {
            paths.push_back(currentPath);
        } else {
            dfs(
                node->left,
                currentPath,
                paths
            );

            dfs(
                node->right,
                currentPath,
                paths
            );
        }

        // Remove the current node to
        // restore the parent's path.
        currentPath.pop_back();
    }

public:
    // Returns all paths starting at
    // the root and ending at leaves.
    vector<vector<int>> rootToLeafPaths(
        TreeNode* root
    ) {
        vector<vector<int>> paths;
        vector<int> currentPath;

        dfs(
            root,
            currentPath,
            paths
        );

        return paths;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);

    Solution solution;

    vector<vector<int>> paths =
        solution.rootToLeafPaths(root);

    for (auto& path : paths) {
        cout << "[ ";

        for (int value : path) {
            cout << value << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}