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
     * Return the height of a subtree so the balance
     * condition can be checked at the current node.
     */
    int height(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        return 1 + max(
            height(root->left),
            height(root->right)
        );
    }

public:
    bool isBalanced(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        int leftHeight = height(root->left);
        int rightHeight = height(root->right);

        // A difference greater than one breaks the balance condition.
        if (abs(leftHeight - rightHeight) > 1) {
            return false;
        }
        return isBalanced(root->left) && isBalanced(root->right);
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

// tc = o(n*h) = o(N^2) for skewed o(nlogn) sc = o(h)