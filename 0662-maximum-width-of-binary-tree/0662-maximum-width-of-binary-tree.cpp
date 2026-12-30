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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,long long>> q;
        long long ans=0;
        if(root==NULL) return ans;

        q.push({root,0});
        while(!q.empty()){
        long long size=q.size();
            long long mini=q.front().second;
                long long first;
                long long last;
            for(int i=0;i<size;i++){
                auto it=q.front();
                q.pop();
                TreeNode *node=it.first;
                long long index=it.second;
                long long curr_index=index-mini;
                if(i==0) first=curr_index;
                if(i==size-1)  last=curr_index;
                if(node->left) q.push({node->left,2*curr_index+1});
                if(node->right) q.push({node->right,2*curr_index+2});
            }
            ans=max(ans,-first+last+1);
        }
   return ans; }
};