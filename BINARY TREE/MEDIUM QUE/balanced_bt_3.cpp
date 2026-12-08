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
    bool isBalanced(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        stack<pair<TreeNode*, bool>> nodesStack;
        nodesStack.push({root, false});

        unordered_map<TreeNode*, int> heightMap;

        while (!nodesStack.empty()) {
            auto current = nodesStack.top();
            TreeNode* node = current.first;
            bool visited = current.second;
            nodesStack.pop();

            if (!visited) {
                nodesStack.push({node, true});

                if (node->right != nullptr) {
                    nodesStack.push({node->right, false});
                }

                if (node->left != nullptr) {
                    nodesStack.push({node->left, false});
                }
            } else {
                
                int leftHeight = node->left ? heightMap[node->left] : 0;

                int rightHeight = node->right ? heightMap[node->right] : 0;

                if (abs(leftHeight - rightHeight) > 1) {
                    return false;
                }

                heightMap[node] =
                    1 + max(leftHeight, rightHeight);
            }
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

// tc = o(N) sc = o(N)  n = number of nodes