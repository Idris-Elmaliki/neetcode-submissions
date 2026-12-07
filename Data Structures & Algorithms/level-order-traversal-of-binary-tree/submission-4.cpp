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

/* 
Alright, so the question is asking us to essentially, flatten down the tree into a 2d vector!

However, with the condition of keeping each depth intact! 

So we should do BFS for this problem as we want to see each level and its values!

And out of DFS/BFS, BFS is the only algorithm we can use in order to grab every value in the current depth!

So we will store iterate through the current state of the queue, so we will capture the current size and use that as our parameter! 

Then within the loop, we will append into a 1d vector whatever we pop from the queue.

Then we append to the 2d vector our curr 1d vector. 
*/ 

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root == nullptr)
            return {}; 

        std::queue<TreeNode*> bfs; 
        bfs.push(root); 

        std::vector<std::vector<int>> res; 
        while(bfs.size() > 0) {
            int length = bfs.size(); 

            std::vector<int> curr;
            curr.reserve(length); 

            for(int i = 0; i < length; i++) {
                TreeNode* front = bfs.front(); 
                bfs.pop(); 

                curr.emplace_back(front->val);

                if(front->left != nullptr) {
                    bfs.push(front->left); 
                }

                if(front->right != nullptr) {
                    bfs.push(front->right); 
                }
            }

            res.emplace_back(curr); 
        }

        return res; 
    }
};
