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

        queue<pair<TreeNode*, TreeNode*>> nodesQueue;
        nodesQueue.push({root->left, root->right});

        while (!nodesQueue.empty()) {
            pair<TreeNode*, TreeNode*> currentPair = nodesQueue.front();
            nodesQueue.pop();

            TreeNode* leftNode = currentPair.first;
            TreeNode* rightNode = currentPair.second;

            if (leftNode == nullptr && rightNode == nullptr) {
                continue;
            }

            /*
             * Exactly one missing node means the mirrored
             * structure is different at this position.
             */
            if (leftNode == nullptr || rightNode == nullptr) {
                return false;
            }

            if (leftNode->val != rightNode->val) {
                return false;
            }

            /*
             * Store children in crossed pairs because
             * opposite directions must mirror each other.
             */
            nodesQueue.push({
                leftNode->left,
                rightNode->right
            });

            nodesQueue.push({
                leftNode->right,
                rightNode->left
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

//o(N) o(w)