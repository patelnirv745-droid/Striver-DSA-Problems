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
    // using an explicit DFS stack.
    bool isSameTree(TreeNode* p, TreeNode* q) {
        stack<pair<TreeNode*, TreeNode*>> st;

        // Begin comparison from
        // the two root nodes.
        st.push({p, q});

        // Process one corresponding
        // node pair at a time.
        while (!st.empty()) {
            auto currentPair = st.top();
            st.pop();

            TreeNode* nodeP = currentPair.first;
            TreeNode* nodeQ = currentPair.second;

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

            // Push right first so
            // the left pair is checked next.
            st.push({
                nodeP->right,
                nodeQ->right
            });

            st.push({
                nodeP->left,
                nodeQ->left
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

// tc = o(N) sc = o(H)