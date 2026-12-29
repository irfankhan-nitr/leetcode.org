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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode *> q;
        vector<vector<int>> ans;
        if(root==NULL) return ans;
      if(root)  q.push(root);
  int r=0;
      while(!q.empty()){
        int size=q.size();
        vector<int> level;
       for(int i=0;i<size;i++){
        TreeNode *front=q.front();
        q.pop();
        level.push_back(front->val);
        if(front->left) q.push(front->left);
        if(front->right) q.push(front->right);
       
       }      
   if(r&1){ 
    reverse(level.begin(),level.end());
   } 
   ans.push_back(level);
   r++;

      }
   return ans; }
};