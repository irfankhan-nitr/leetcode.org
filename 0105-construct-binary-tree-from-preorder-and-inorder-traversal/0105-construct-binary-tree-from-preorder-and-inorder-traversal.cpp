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
    TreeNode *solve(vector<int> &preorder,vector<int> &inorder,int prestart,int prend,int instart,int inend){
     if(prestart>prend) return NULL;
     TreeNode *root=new TreeNode(preorder[prestart]);
     if(prestart==prend)    return root;
     int len=0;
while(inorder[instart+len]!=preorder[prestart])len++;
root->left=solve(preorder,inorder,prestart+1,prestart+len,instart,instart+len-1);
root->right=solve(preorder,inorder,prestart+len+1,prend,instart+len+1,inend);
return root;
    }
    
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
          return solve(preorder,inorder,0,preorder.size()-1,0,inorder.size()-1);
    }
};