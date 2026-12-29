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
     int height(TreeNode*root){
        if(root==NULL) return 0;
        int left=0;
        int right=0;
        if(root->left) left=height(root->left);
        if(root->right) right=height(root->right);
        return 1+max(left,right);
     }
     int diamter(TreeNode *root,int &ans){
        if(root==NULL) return ans;
      //   ans=max(ans,)
     if(root->left and !root->right) {ans=max(ans,height(root->left));diamter(root->left,ans);}
     if(root->right and !root->left) {ans=max(ans,height(root->right)); diamter(root->right,ans);}
     if(root->left and root->right) {ans=max(ans,height(root->left)+height(root->right));
       diamter(root->right,ans);
       diamter(root->left,ans);
     }
     return ans;
     }
    int diameterOfBinaryTree(TreeNode* root) {
        int ans=0;
        return diamter(root,ans);
    }
};