// 236. Lowest Common Ancestor of a Binary Tree
// https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> v1, v2;

        findp(root, p, v1);
        findp(root, q, v2);

        TreeNode* ans = nullptr;

        for (int i = 0; i < min(v1.size(), v2.size()); i++) {
            if (v1[i] != v2[i]) break;
            ans = v1[i];
        }

        return ans;
    }

    bool findp(TreeNode* node, TreeNode* tar, vector<TreeNode*>& v) {
        if (!node) return false;

        v.push_back(node);

        if (node == tar) return true;

        if (findp(node->left, tar, v)) return true;
        if (findp(node->right, tar, v)) return true;

        v.pop_back();
        return false;
    }
};
