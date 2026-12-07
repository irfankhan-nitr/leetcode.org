class Solution {
public:
   int solve(int i,int j, vector<vector<int>> &dp,vector<vector<int>>& arr) {
    if(i==0)return arr[i][j];
    if(dp[i][j]!=INT_MAX) return dp[i][j];
    int sum=INT_MAX;
    if(i-1>=0 and j-1>=0)sum=min(sum,arr[i][j]+solve(i-1,j-1,dp,arr));
  if(i-1>=0)  sum=min(sum,arr[i][j]+solve(i-1,j,dp,arr));
   if(i-1>=0 and j+1<arr[0].size()) sum=min(sum,arr[i][j]+solve(i-1,j+1,dp,arr));
    return dp[i][j]=sum;

   }

    int minFallingPathSum(vector<vector<int>>& arr) {
        int m=arr.size();
        int n=arr[0].size();
        vector<vector<int>> dp(m,vector<int>(n,INT_MAX));
        int ans=INT_MAX;
         for(int i=0;i<n;i++){
            ans=min(ans,solve(m-1,i,dp,arr));
         }
         return ans;
    }
};