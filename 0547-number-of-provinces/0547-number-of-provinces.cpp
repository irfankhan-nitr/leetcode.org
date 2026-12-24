class Solution {
public:
    int findCircleNum(vector<vector<int>>& adjmat) {
        int n=adjmat.size();
        vector<int> vis(n+1,0);
        queue<int> q;
    //    q.push(1);
   //     vis[1]=1;
        int sector=0;
      for(int i=0;i<n;i++){
        if(vis[i]==0){
            sector++;
            vis[i]=1;
            q.push(i);
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(int j=0;j<n;j++){
                    if(adjmat[node][j]==1 and vis[j]==0){
                        q.push(j);
                        vis[j]=1;
                    }
                }
            }

        }
      }
  return sector;  }
};