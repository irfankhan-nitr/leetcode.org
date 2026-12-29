class Solution {
public:

     void dfs(int i,vector<int> &vis,  vector<vector<int>> &adjls){
        vis[i]=1;
        for(auto it :adjls[i]){
            if(!vis[it])dfs(it,vis,adjls);
        }
     }


    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size()<n-1) return -1;
      vector<vector<int>> adjls(n+1);
      for(int i=0;i<connections.size();i++){
             adjls[connections[i][0]].push_back(connections[i][1]);
             adjls[connections[i][1]].push_back(connections[i][0]);
      }
      int cnt=0;
      vector<int> vis(n,0);
   for(int i=0;i<n;i++){
 if(!vis[i])
 {cnt++;
 dfs(i,vis,adjls);}
   }
  
return cnt-1;
    }
};