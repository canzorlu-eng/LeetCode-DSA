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
    int getCount(TreeNode* root, unordered_map<long long, int>& mp, long long sum, int target){
        if(!root) return 0;
        sum += root->val;
        int count = mp[sum - target];
        mp[sum]++;
        count += getCount(root->left, mp, sum, target);
        count += getCount(root->right, mp, sum, target);
        mp[sum]--;
        return count;
    }
    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> mp;
        mp[0] = 1;
        return getCount(root, mp, 0, targetSum);
    }
};
