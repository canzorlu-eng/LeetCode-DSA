// 1448. Count Good Nodes in Binary Tree
// https://leetcode.com/problems/count-good-nodes-in-binary-tree/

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
    int goodNodes(TreeNode* root) {
        int mx=INT_MIN;
        return dfs(root,mx);
    }
    int dfs(TreeNode* node, int mx){
        if(!node)return 0;
        if(node->val>mx) mx=node->val;
        int a=dfs(node->left,mx);
        int b=dfs(node->right,mx);
        if(node->val>=mx)
            return a+b+1;
        return a+b;

    }
};
