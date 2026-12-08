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
     * Compare two nodes that should occupy mirrored
     * positions in the left and right subtrees.
     */
    bool isMirror(TreeNode* leftNode, TreeNode* rightNode) {
        if (leftNode == nullptr && rightNode == nullptr) {
            return true;
        }

        /*
         * If only one mirrored position contains a node,
         * the structures cannot be symmetric.
         */
        if (leftNode == nullptr || rightNode == nullptr) {
            return false;
        }

        if (leftNode->val != rightNode->val) {
            return false;
        }

        /*
         * A mirror reverses directions, so outside children
         * and inside children must match with each other.
         */
        return isMirror(leftNode->left, rightNode->right) &&
               isMirror(leftNode->right, rightNode->left);
    }

public:
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        return isMirror(root->left, root->right);
    }
};

int main() {
    /*
            1
           / \
          2   2
         /     \
        3       3
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->right->right = new TreeNode(3);

    Solution solution;

    cout << (solution.isSymmetric(root) ? "true" : "false") << endl;

    return 0;
}

// o(n) o(h)