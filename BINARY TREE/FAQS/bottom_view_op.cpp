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
public:
    vector<int> bottomView(TreeNode* root) {
        // An empty tree has no bottom view.
        if (root == nullptr) {
            return {};
        }

        unordered_map<int, int> bottom;
        queue<pair<TreeNode*, int>> nodesQueue;

        nodesQueue.push({root, 0});

        int minHD = 0;
        int maxHD = 0;

        while (!nodesQueue.empty()) {
            TreeNode* node =
                nodesQueue.front().first;

            int hd =
                nodesQueue.front().second;

            nodesQueue.pop();

            // Every later node at the same hd overwrites
            // the earlier one, giving priority to deeper
            // nodes and later equal-depth BFS nodes.
            bottom[hd] = node->val;

            if (node->left != nullptr) {
                int leftHD = hd - 1;

                nodesQueue.push({
                    node->left,
                    leftHD
                });

                // minHD tracks the leftmost vertical line
                // reached so final sorting is unnecessary.
                minHD = min(minHD, leftHD);
            }

            if (node->right != nullptr) {
                int rightHD = hd + 1;

                nodesQueue.push({
                    node->right,
                    rightHD
                });

                // maxHD tracks the rightmost vertical line
                // reached so values can be read left to right.
                maxHD = max(maxHD, rightHD);
            }
        }

        vector<int> answer;

        // Every hd between the two extremes is read
        // in order to produce the left-to-right view.
        for (int hd = minHD; hd <= maxHD; hd++) {
            answer.push_back(bottom[hd]);
        }

        return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(20);
    root->left = new TreeNode(8);
    root->right = new TreeNode(22);
    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(3);
    root->right->right = new TreeNode(25);
    root->left->right->left = new TreeNode(10);
    root->left->right->right = new TreeNode(14);

    Solution solution;

    vector<int> result =
        solution.bottomView(root);

    for (int value : result) {
        cout << value << " ";
    }

    return 0;
}

// o(n) o(n)