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
    bool flag = false;
    string s = "";
    unordered_map<TreeNode*,TreeNode*> parents;
    unordered_map<TreeNode*,bool> visited;
    TreeNode* starting_val;

    void dfs(TreeNode* root,int target) {
        if(root == NULL || flag) return;
        if(root->val == target) {
            flag = true;
            return;
        }
        if(parents[root] != NULL && !visited[parents[root]]){
            visited[parents[root]] = true;
            s.push_back('U');
            dfs(parents[root],target);
            if(flag) return;
            s.pop_back();
            visited[parents[root]] = false;
        }
        if(root->left != NULL && !visited[root->left]){
            visited[root->left] = true;
            s.push_back('L');
            dfs(root->left,target);
            if(flag) return;
            s.pop_back();
            visited[root->left] = false;
        }
        if(root->right != NULL && !visited[root->right]){
            visited[root->right] = true;
            s.push_back('R');
            dfs(root->right,target);
            if(flag) return;
            s.pop_back();
            visited[root->right] = false;
        }
    }
    
    void markparent(TreeNode* root,int target) {
        if(root == NULL) return;
        if(root->val == target) starting_val = root;
        visited[root] = false;
        if(root->left!=NULL) {
            parents[root->left] = root;
            markparent(root->left,target);
        }
        if(root->right!=NULL) {
            parents[root->right] = root;
            markparent(root->right,target);
        }
    }
    string getDirections(TreeNode* root, int startValue, int destValue) {
        parents[root] = NULL;
        markparent(root,startValue);
        visited[starting_val] = true;
        dfs(starting_val,destValue);
        return s;
    }
};