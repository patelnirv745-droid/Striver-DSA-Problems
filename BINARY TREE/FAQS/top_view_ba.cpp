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
    // Stores the shallowest node
    // found for every horizontal distance.
    void dfs(
        TreeNode* node,
        int hd,
        int level,
        map<int, pair<int, int>>& topNodes
    ) {
        if (node == nullptr) {
            return;
        }

        auto it = topNodes.find(hd);

        // DFS may reach a deeper node first.
        // Keep only the smallest level for this hd.
        if (
            it == topNodes.end()
            || level < it->second.first
        ) {
            topNodes[hd] = {
                level,
                node->val
            };
        }

        dfs(
            node->left,
            hd - 1,
            level + 1,
            topNodes
        );

        dfs(
            node->right,
            hd + 1,
            level + 1,
            topNodes
        );
    }

public:
    // Finds the top view using DFS
    // with level information.
    vector<int> topView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        map<int, pair<int, int>> topNodes;

        dfs(root, 0, 0, topNodes);

        vector<int> answer;

        // The ordered map already stores
        // horizontal distances left to right.
        for (auto& entry : topNodes) {
            answer.push_back(
                entry.second.second
            );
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

//o(nlogn) o(n)