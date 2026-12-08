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
    // Returns subtree height
    // while updating the diameter.
    int findHeight(
        TreeNode* node,
        int& diameter
    ) {
        // An empty subtree
        // contributes height zero.
        if (node == nullptr) {
            return 0;
        }

        int leftHeight =
            findHeight(node->left, diameter);

        int rightHeight =
            findHeight(node->right, diameter);

        // Both branches can form
        // a path through this node.
        diameter = max(
            diameter,
            leftHeight + rightHeight
        );

        // Only one branch can
        // continue toward the parent.
        return 1 + max(
            leftHeight,
            rightHeight
        );
    }

public:
    // Returns the diameter
    // measured in edges.
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;

        findHeight(root, diameter);

        return diameter;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution solution;

    cout << solution.diameterOfBinaryTree(root)
         << endl;

    return 0;
}