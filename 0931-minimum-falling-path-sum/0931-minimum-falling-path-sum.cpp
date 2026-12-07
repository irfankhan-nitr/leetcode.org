class Solution {
public:
 

    int minFallingPathSum(vector<vector<int>>& arr) {
        int m=arr.size();
        int n=arr[0].size();
        vector<vector<int>> dp(m,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++){
            dp[0][i]=arr[0][i];
        }

        for(int i=1;i<m;i++){
            for(int j=0;j<n;j++){
                if(i-1>=0 and j-1>=0) {
                    dp[i][j]=min(dp[i][j],dp[i-1][j-1]+arr[i][j]);
                }
                if(i-1>=0) {
                    dp[i][j]=min(dp[i][j],dp[i-1][j]+arr[i][j]);
                }
                if(i-1>=0 and j+1<n) {
                    dp[i][j]=min(dp[i][j],dp[i-1][j+1]+arr[i][j]);
                }
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            ans=min(ans,dp[m-1][i]);
        }
        return ans;
    }   
};