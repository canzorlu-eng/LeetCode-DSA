// 437. Path Sum III
// https://leetcode.com/problems/path-sum-iii/

class Solution {
public:
    int pathSum(TreeNode* root, int targetSum) {
        if (!root) return 0;

        return countFrom(root, targetSum)
             + pathSum(root->left, targetSum)
             + pathSum(root->right, targetSum);
    }

    int countFrom(TreeNode* node, long long remaining) {
        if (!node) return 0;

        int count = (node->val == remaining);

        count += countFrom(node->left, remaining - node->val);
        count += countFrom(node->right, remaining - node->val);

        return count;
    }
};
