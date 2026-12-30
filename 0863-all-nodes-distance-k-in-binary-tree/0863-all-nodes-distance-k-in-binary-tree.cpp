/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
         unordered_map<TreeNode*,TreeNode*> mpp;
         queue<TreeNode*> q;
         q.push(root);
         while(!q.empty()){
            TreeNode * node=q.front();
            q.pop();
            if(node->left){
                q.push(node->left);
                mpp[node->left]=node;

            }
            if(node->right){
                q.push(node->right);
                mpp[node->right]=node;
            }}
            vector<int> ans;
        queue<pair<TreeNode*,int>> bfs;
        bfs.push({target,0});
        unordered_map<TreeNode*,bool>vis;
        vis[target]=true;
        while(!bfs.empty()){
            auto it=bfs.front();
            TreeNode * node=it.first;
            int steps=it.second;
            bfs.pop();
            if(steps==k) ans.push_back(node->val);
            if(steps>k) return ans;
            if( node->left and !vis[node->left] ){
                bfs.push({node->left,steps+1});
                vis[node->left]=true;
            }
            if( node->right and !vis[node->right]){
                bfs.push({node->right,steps+1});
                vis[node->right]=true;
            }
            if(mpp[node]!=NULL and !vis[mpp[node]]){
                bfs.push({mpp[node],steps+1});
                vis[mpp[node]]=true;
                
            }

        }

         

  return ans;  }
};