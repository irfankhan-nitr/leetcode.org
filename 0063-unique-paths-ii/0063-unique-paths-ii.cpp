class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
     vector<vector<int>> paths(m,vector<int>(n,0));

     
        if(n==1 and m==1 and grid[0][0]==0) return 1;
 if (grid[0][0]==1) return 0;
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
         if(i==0 and j==0)   paths[0][0]=1;
         if(grid[i][j]==1) continue;
 if(i>0) paths[i][j]+=paths[i-1][j];
 if(j>0) paths[i][j]+=paths[i][j-1];
        }

     }  
    
     return paths[m-1][n-1];
    }
};