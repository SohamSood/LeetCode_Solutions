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
    int ans = 0;
    int dfs(TreeNode* root) {
        if(root == NULL) return 0;

        int left = dfs(root->left);
        int right = dfs(root->right);
        
        if(left != 0 && root->left->val == root->val && right != 0 && root->right->val == root->val) {
            ans = max(left+1+right,ans);
            return max(left,right)+1;
        }

        if(left != 0 && root->left->val == root->val) {
            ans = max(left+1,ans);
            return left+1;
        }

        if(right != 0 && root->right->val == root->val) {
            ans = max(right+1,ans);
            return right+1;
        }

        return 1;
    }
    int longestUnivaluePath(TreeNode* root) {
        if(root == NULL) return 0;
        return max(dfs(root),ans) - 1;
    }
};