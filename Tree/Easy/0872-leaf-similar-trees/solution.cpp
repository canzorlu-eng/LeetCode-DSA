// 872. Leaf-Similar Trees
// https://leetcode.com/problems/leaf-similar-trees/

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
    
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {        
        vector<int> v1;
        a(root1,v1);
        vector<int> v2;
        a(root2,v2);
        return v1==v2;
    }
    void a(TreeNode* n1, vector<int> &v){
        if(!n1)return;
        if(n1->left==nullptr && n1->right==nullptr) v.push_back(n1->val);
        a(n1->left,v);
        a(n1->right,v);
    }
};
