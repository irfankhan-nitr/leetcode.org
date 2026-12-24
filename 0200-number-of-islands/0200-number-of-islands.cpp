class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {

        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        int islands=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                if(grid[i][j]=='1' and !vis[i][j]){
                    islands++;
                    queue<pair<int,int>> q;
                    q.push({i,j});
                    vis[i][j]=1;
                    while(!q.empty()){
                      int i=q.front().first;
                      int j=q.front().second;
                      q.pop();
                      if( j-1>=0 and grid[i][j-1]=='1' and !vis[i][j-1]) {q.push({i,j-1});vis[i][j-1]=1;}
                      if( j+1<n and grid[i][j+1]=='1' and !vis[i][j+1]) {q.push({i,j+1});vis[i][j+1]=1;}
                      if(i-1>=0 and grid[i-1][j]=='1' and !vis[i-1][j]) {q.push({i-1,j});vis[i-1][j]=1;}
                      if(i+1<m and grid[i+1][j]=='1' and !vis[i+1][j]) {q.push({i+1,j});vis[i+1][j]=1;}
                    
                }
            }
        }}
   return islands; }
};