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
    TreeNode * solve(vector<int> &preorder,int start,int last){
        if(start>last) return NULL;
        TreeNode *root=new TreeNode(preorder[start]);
        int end=start+1;
        while( end<=last and preorder[end]< preorder[start]){
  end++;
        }
        root->left=solve(preorder,start+1,end-1);
        root->right=solve(preorder,end,last);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return solve(preorder,0,preorder.size()-1);
    }
};