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
    // Returns the best extendable path
    // starting from the current node.
    int findMaxGain(
        TreeNode* root,
        int& maxSum
    ) {
        if (root == nullptr) {
            return 0;
        }

        // Negative left contributions are clamped
        // to 0 to avoid reducing the path sum.
        int leftGain = max(
            0,
            findMaxGain(root->left, maxSum)
        );

        // Negative right contributions are clamped
        // to 0 to avoid reducing the path sum.
        int rightGain = max(
            0,
            findMaxGain(root->right, maxSum)
        );

        // Both branches may form a complete
        // path through the current node.
        int currentPath =
            root->val
            + leftGain
            + rightGain;

        maxSum = max(
            maxSum,
            currentPath
        );

        // Only one branch can continue upward
        // without creating a branching path.
        return root->val + max(
            leftGain,
            rightGain
        );
    }

public:
    // Returns the maximum path sum
    // among all non-empty paths.
    int maxPathSum(TreeNode* root) {
        int maxSum = INT_MIN;

        findMaxGain(root, maxSum);

        return maxSum;
    }
};

int main() {
    TreeNode* root = new TreeNode(-10);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution solution;

    cout << solution.maxPathSum(root) << endl;

    return 0;
}

// o(n) o(h)