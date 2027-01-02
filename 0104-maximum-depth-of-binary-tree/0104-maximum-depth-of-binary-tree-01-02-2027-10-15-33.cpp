/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    // BY BFS (Bredth First Search)
    void traverse(TreeNode* node, int depth, int& maxans) {
        if (node == nullptr) {
            return;
        }
        maxans = max(maxans, depth);                  // find maximum depth 
        traverse(node->left, depth + 1, maxans);    // while traversing increase depth
        traverse(node->right, depth + 1, maxans);   // while traversing increase depth
    }

    int maxDepth(TreeNode* root) {
        // By BFS (Breadth First Search)
        int maxans = 0;
        if (root == nullptr) {
            return 0;
        }
        traverse(root, 1, maxans);
        return maxans;
    }
};