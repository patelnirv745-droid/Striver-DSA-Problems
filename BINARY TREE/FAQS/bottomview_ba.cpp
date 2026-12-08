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
private:
    // Stores {deepest level, node value}
    // for every horizontal distance.
    void dfs(
        TreeNode* node,
        int hd,
        int level,
        map<int, pair<int, int>>& bottom
    ) {
        // Null children do not contribute
        // any candidate to the bottom view.
        if (node == nullptr) {
            return;
        }

        // A deeper node must replace the old candidate.
        // At equal depth, the later DFS candidate is used.
        if (
            bottom.find(hd) == bottom.end() ||
            level >= bottom[hd].first
        ) {
            bottom[hd] = {
                level,
                node->val
            };
        }

        // Left-first DFS preserves left-to-right order
        // among nodes that lie at the same depth.
        dfs(
            node->left,
            hd - 1,
            level + 1,
            bottom
        );

        dfs(
            node->right,
            hd + 1,
            level + 1,
            bottom
        );
    }

public:
    vector<int> bottomView(TreeNode* root) {
        // An empty tree has no visible nodes.
        if (root == nullptr) {
            return {};
        }

        map<int, pair<int, int>> bottom;

        dfs(
            root,
            0,
            0,
            bottom
        );

        vector<int> answer;

        // map keeps horizontal distances ordered,
        // so values are collected left to right.
        for (auto& entry : bottom) {
            answer.push_back(
                entry.second.second
            );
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
//o(nlogn) o(n)