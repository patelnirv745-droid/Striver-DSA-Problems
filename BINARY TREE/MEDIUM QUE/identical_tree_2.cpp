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
    // Compares corresponding nodes
    // using breadth-first traversal.
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<pair<TreeNode*, TreeNode*>> qNodes;

        // Start comparison from
        // the two root nodes.
        qNodes.push({p, q});

        // Process one corresponding
        // node pair at a time.
        while (!qNodes.empty()) {
            pair<TreeNode*, TreeNode*> current = qNodes.front();
            qNodes.pop();

            TreeNode* nodeP = current.first;
            TreeNode* nodeQ = current.second;

            // Both positions are empty,
            // so this pair matches.
            if (nodeP == nullptr && nodeQ == nullptr) {
                continue;
            }

            // Only one node exists,
            // so the structures differ.
            if (nodeP == nullptr || nodeQ == nullptr) {
                return false;
            }

            // Corresponding nodes must
            // contain the same value.
            if (nodeP->val != nodeQ->val) {
                return false;
            }

            // Keep corresponding children
            // paired for later comparison.
            qNodes.push({
                nodeP->left,
                nodeQ->left
            });

            qNodes.push({
                nodeP->right,
                nodeQ->right
            });
        }

        return true;
    }
};

int main() {
    TreeNode* p = new TreeNode(1);
    p->left = new TreeNode(2);
    p->right = new TreeNode(3);

    TreeNode* q = new TreeNode(1);
    q->left = new TreeNode(2);
    q->right = new TreeNode(3);

    Solution solution;

    cout << (
        solution.isSameTree(p, q)
        ? "true"
        : "false"
    ) << endl;

    return 0;
}

//tc = o(N) sc = o(w)