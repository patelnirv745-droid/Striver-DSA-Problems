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
public:
    // Finds the top view by recording
    // the first node at every hd.
    vector<int> topView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        unordered_map<int, int> topNode;
        queue<pair<TreeNode*, int>> q;

        q.push({root, 0});

        int minHD = 0;
        int maxHD = 0;

        // BFS processes shallower nodes first.
        // The first node at an hd is topmost.
        while (!q.empty()) {
            TreeNode* node;
            int hd;
            tie(node, hd) = q.front();
            q.pop();

            // Once an hd is recorded, deeper
            // nodes at that hd stay hidden.
            if (topNode.find(hd) == topNode.end()) {
                topNode[hd] = node->val;
            }

            if (node->left != nullptr) {
                int leftHD = hd - 1;

                q.push({
                    node->left,
                    leftHD
                });

                minHD = min(minHD, leftHD);
            }

            if (node->right != nullptr) {
                int rightHD = hd + 1;

                q.push({
                    node->right,
                    rightHD
                });

                maxHD = max(maxHD, rightHD);
            }
        }

        vector<int> answer;

        // Read from minHD to maxHD
        // to preserve left-to-right order.
        for (int hd = minHD; hd <= maxHD; hd++) {
            answer.push_back(topNode[hd]);
        }

        return answer;
    }
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    vector<int> answer = solution.topView(root);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}

// o(n) o(n)