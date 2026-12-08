#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        stack<pair<TreeNode*, TreeNode*>> nodesStack;
        nodesStack.push({root->left, root->right});

        while (!nodesStack.empty()) {
            pair<TreeNode*, TreeNode*> currentNodes = nodesStack.top();
            nodesStack.pop();

            TreeNode* leftNode = currentNodes.first;
            TreeNode* rightNode = currentNodes.second;

            if (leftNode == nullptr && rightNode == nullptr) {
                continue;
            }

            /*
             * Exactly one existing node means the
             * mirrored structures are different.
             */
            if (leftNode == nullptr || rightNode == nullptr) {
                return false;
            }

            if (leftNode->val != rightNode->val) {
                return false;
            }

            /*
             * Keep crossed child positions paired so
             * DFS preserves the mirror comparison.
             */
            nodesStack.push({
                leftNode->right,
                rightNode->left
            });

            nodesStack.push({
                leftNode->left,
                rightNode->right
            });
        }

        return true;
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

// o(N) o(H)