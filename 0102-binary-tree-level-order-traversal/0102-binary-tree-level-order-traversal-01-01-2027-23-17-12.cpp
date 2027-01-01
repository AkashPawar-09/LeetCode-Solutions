/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans ;   // 2D answer vector to store level wise nodes (BFS)
        if(root == nullptr){        // if empty root 
            return ans ;            // then return empty vector
        }
        queue<TreeNode*>q;          // create queue data structure to store nodes in it 
        q.push(root);               // push the root to queue for further iteration
        while(!q.empty()){          // while queue becomes empty (reach )
            int size = q.size();    // captures the exact number of nodes currently at this specific level.
            vector<int>level ;
            for(int i = 0 ; i < size ; i++){    // traverse for all nodes of in queue 
                TreeNode *node = q.front() ;    // create a new node which is front element of queue (FIFO)
                q.pop() ;                       // after getting that node pop it from queue to store new nodes
                if(node->left != nullptr){      // if left node exists
                    q.push(node->left);         // then push left node to queue
                }
                if(node->right != nullptr){     // if right node exists
                    q.push(node->right);        // then push right node to queue
                }
                level.push_back(node->val);     
                // after pushing its left and right node to queue , then push its current node to level vector
            }
            ans.push_back(level) ;              // then push the level vector to ans 2D vector
        }
        return ans ;
    }
};