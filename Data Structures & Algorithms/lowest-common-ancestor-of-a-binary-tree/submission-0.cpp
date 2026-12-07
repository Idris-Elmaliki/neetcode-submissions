/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 * };
 */

/*
    We want to find the first node that is an ancestor to BOTH p and q! 

    Note: The LCA can be also p xor q!   

    First thing first, we will be using DFS as BFS (looking at the entire depth) isn't useful. 

    We want to see where each of the nodes are and how they connect to each other, so DFS work well for this case!

    Now we will use DFS, but how? 
    - We can use a hashMap to see whether or not we had seen both of them. 
    - However this is naive as this assumes that each node is close to each other!
    - Also, so what that we had seen the node? That information alone doesn't help

    Here is another way!
    - We can check to see whether or not we have seen it, by passing a boolean value as the function call! 
    - We will have a boolean function, that will ONLY return true, once we had found one of the nodes! 
    - Now we will know that we actually hit the LCA if both left and right are what? If they both return true! Then we can do our logic there!
    - We will have a global res Node, that is what we will edit and return!

    - One extra thing is that we don't want any true that gets returned to get wiped away, so what we will do is just return left || right!

    - Another thing we think we need to handle is checking whether or not p and q are in the same side! 
    - Which again this isn't something we need to worry about, as LCA can be one of the nodes!
*/ 
    TreeNode* res; 

    bool dfs(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == nullptr) {
            return false; 
        }
        if(root == p || root == q) {
            return true; 
        }

        bool left = dfs(root->left, p, q); 
        bool right = dfs(root->right, p, q); 

        if(left == true && right == true) {
            res = root; 
        }
        
        if((left == true || right == true)) {
            if(root == q)
                res = q;
            else if(root == p)
                res = p;  
        }

        return left || right; 
    }

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {        
        res = p; 
        
        dfs(root, p, q); 

        return res; 
    }
};