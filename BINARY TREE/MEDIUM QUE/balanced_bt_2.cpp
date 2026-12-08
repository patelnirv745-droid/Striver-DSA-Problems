#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    /*
     * Return subtree height when balanced.
     * Return -1 as soon as an imbalance is detected.
     */
    int checkHeight(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int leftHeight = checkHeight(root->left);

        // Propagate an already detected imbalance upward.
        if (leftHeight == -1) {
            return -1;
        }

        int rightHeight = checkHeight(root->right);

        if (rightHeight == -1) {
            return -1;
        }

        // The current node fails if its subtree heights differ too much.
        if (abs(leftHeight - rightHeight) > 1) {
            return -1;
        }

        return 1 + max(leftHeight, rightHeight);
    }

public:
    bool isBalanced(TreeNode* root) {
        return checkHeight(root) != -1;
    }
};

int main() {
    /*
            1
           / \
          2   2
         /     \
        3       3
       /
      4
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->right->right = new TreeNode(3);
    root->left->left->left = new TreeNode(4);

    Solution solution;

    cout << (solution.isBalanced(root) ? "true" : "false") << endl;

    return 0;
}

// tc = o(N) sc = o(H)  h is height of bt