// 437. Path Sum III
// https://leetcode.com/problems/path-sum-iii/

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
    int count=0;
    void getCount(TreeNode* root, unordered_map<long long, int>& mp, long long sum, int target){
        if(!root) return;
        sum += root->val;
        count += mp[sum - target];
        mp[sum]++;
        getCount(root->left, mp, sum, target);
        getCount(root->right, mp, sum, target);
        mp[sum]--;
    }
    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> mp;
        mp[0] = 1;
        getCount(root, mp, 0, targetSum);
        return count;
    }
};
