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
    vector<int> nextGreater;
    stack<int> st;

    TreeNode* buildTree(vector<int>& preorder,int start,int end) {
        if(start > end) return NULL;
        TreeNode* root = new TreeNode(preorder[start]);
        int next = min(nextGreater[start], end + 1);
        root->left = buildTree(preorder,start+1,next-1);
        root->right = buildTree(preorder,next,end);
        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        nextGreater = vector<int>(preorder.size(),preorder.size());
        for(int i = preorder.size()-1; i >= 0; i--) {
            while(!st.empty() && preorder[st.top()] < preorder[i]) st.pop();
            if(!st.empty()) nextGreater[i] = st.top();
            st.push(i);
        }
        return buildTree(preorder,0,preorder.size()-1);
    }
};