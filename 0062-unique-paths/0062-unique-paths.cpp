class Solution {
public:
    int solve(int i,int j,vector<vector<int>> &paths){
        if(i==0 and j==0){
            paths[0][0]=1;
                        return 1;
        }
        if(paths[i][j]!=0) return paths[i][j];
        if(i-1>=0) paths[i][j]+=solve(i-1,j,paths);
        if(j-1>=0) paths[i][j]+=solve(i,j-1,paths);
        return paths[i][j];
    }

    int uniquePaths(int m, int n) {
    
        vector<vector<int>> paths(m,vector<int>(n,0));
        solve(m-1,n-1,paths);
        
        return paths[m-1][n-1];
    }
}; 