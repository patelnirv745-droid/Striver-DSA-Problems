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
    // measured in nodes.
    int findHeight(TreeNode* node) {
        // An empty subtree
        // has height zero.
        if (node == nullptr) {
            return 0;
        }

        int leftHeight = findHeight(node->left);
        int rightHeight = findHeight(node->right);

        return 1 + max(leftHeight, rightHeight);
    }

    // Checks every node as the
    // highest point of the diameter.
    int findDiameter(TreeNode* node) {
        // An empty subtree
        // has diameter zero.
        if (node == nullptr) {
            return 0;
        }

        // Heights from both children form
        // the path through this node.
        int leftHeight = findHeight(node->left);
        int rightHeight = findHeight(node->right);

        int currentDiameter =
            leftHeight + rightHeight;

        // The longest path may lie
        // completely inside either subtree.
        int leftDiameter =
            findDiameter(node->left);

        int rightDiameter =
            findDiameter(node->right);

        return max(
            currentDiameter,
            max(leftDiameter, rightDiameter)
        );
    }

public:
    // Returns the diameter
    // measured in edges.
    int diameterOfBinaryTree(TreeNode* root) {
        return findDiameter(root);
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

//tc = o(n*H) =  o(n^2) sc = o(H)