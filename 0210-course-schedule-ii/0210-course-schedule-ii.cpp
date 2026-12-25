class Solution {
public:

    bool dfs(int i,vector<vector<int>> &adjls,vector<int> &vis,stack<int>&st)
{
    vis[i]=1;
    for(auto it: adjls[i]){
        if(!vis[it]){
            vis[it]=1;
            if(dfs(it,adjls,vis,st))return true;
}
else if(vis[it]==1) return true;

    }
    vis[i]=2;
    st.push(i);
    return false;
}
    vector<int> findOrder(int nc, vector<vector<int>>& pre) {
        vector<vector<int>> adjls(nc);
        vector<int> vis(nc,0);
        for(int i=0;i<pre.size();i++){
            adjls[pre[i][1]].push_back(pre[i][0]);
        }
    stack<int> st;
    for(int i=0;i<nc;i++){
        if(vis[i])continue;
      if(dfs(i,adjls,vis,st)) return {};
    }
    vector<int> ans;

while(!st.empty()){
 ans.push_back(st.top());
 st.pop();
}
 return ans;
    }
};