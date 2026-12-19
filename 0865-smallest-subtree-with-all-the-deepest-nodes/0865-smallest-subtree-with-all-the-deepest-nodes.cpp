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
    TreeNode* ans;
    int maxdepth = 0;
    pair<TreeNode*,int> dfs(TreeNode* root,int depth) {
        if(root == NULL) return {NULL,depth};
        pair<TreeNode*,int> left = dfs(root->left,depth+1);
        pair<TreeNode*,int> right = dfs(root->right,depth+1);
        if(left.second == right.second) {
            return {root,left.second};
        }
        if(left.second > right.second)  return left;
        return right;
    } 
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        return dfs(root,0).first;
    }
};