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
    // Checks whether a node
    // has no children.
    bool isLeaf(TreeNode* node) {
        return node != nullptr
            && node->left == nullptr
            && node->right == nullptr;
    }

    // Builds the complete boundary
    // using boundary-role flags.
    void dfs(
        TreeNode* node,
        bool isLeftBoundary,
        bool isRightBoundary,
        vector<int>& boundary
    ) {
        if (node == nullptr) {
            return;
        }

        // Leaves are added exactly once
        // and need no boundary-role handling.
        if (isLeaf(node)) {
            boundary.push_back(node->val);
            return;
        }

        // Left-boundary nodes are added before
        // descendants for top-down order.
        if (isLeftBoundary) {
            boundary.push_back(node->val);
        }

        // A missing left child makes the
        // right child continue the left boundary.
        bool leftChildIsLeftBoundary =
            isLeftBoundary;

        bool rightChildIsLeftBoundary =
            isLeftBoundary
            && node->left == nullptr;

        // A missing right child makes the
        // left child continue the right boundary.
        bool leftChildIsRightBoundary =
            isRightBoundary
            && node->right == nullptr;

        bool rightChildIsRightBoundary =
            isRightBoundary;

        dfs(
            node->left,
            leftChildIsLeftBoundary,
            leftChildIsRightBoundary,
            boundary
        );

        dfs(
            node->right,
            rightChildIsLeftBoundary,
            rightChildIsRightBoundary,
            boundary
        );

        // Right-boundary nodes are added after
        // recursion for bottom-up order.
        if (isRightBoundary) {
            boundary.push_back(node->val);
        }
    }

public:
    // Returns the anti-clockwise
    // boundary using a single DFS.
    vector<int> boundaryTraversal(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        // A single-node tree contains
        // only one boundary node.
        if (isLeaf(root)) {
            return {root->val};
        }

        vector<int> boundary;
        boundary.push_back(root->val);

        dfs(
            root->left,
            true,
            false,
            boundary
        );

        dfs(
            root->right,
            false,
            true,
            boundary
        );

        return boundary;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution solution;

    vector<int> answer =
        solution.boundaryTraversal(root);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}

// o(n) o(h)