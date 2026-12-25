class Solution {
public:

   bool dfs(int node, vector<vector<int>> &adjls,vector<int> &vis){
  vis[node]=1;

  for(auto it: adjls[node]){
    if(vis[it]==0){
        if(dfs(it,adjls,vis))return true;
    }
    else if(vis[it]==1) return true;
  }
vis[node]=2;
return false;
   }
     bool canFinish(int numCourses, vector<vector<int>>& pre) {
       int n=pre.size();
      vector<vector<int>> adjls(numCourses);     
     for(int i=0;i<n;i++){
        adjls[pre[i][1]].push_back(pre[i][0]);
     }
   vector<int> vis(numCourses,0);
     for(int i=0;i<numCourses;i++){
         if(vis[i]==0){
            if(dfs(i,adjls,vis)) return false;

         }
     }
return true;
    }
};