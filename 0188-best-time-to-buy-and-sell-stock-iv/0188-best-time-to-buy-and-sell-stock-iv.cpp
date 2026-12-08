class Solution {
public:
   int solve(int i,int buy,vector<int> & prices,vector<vector<vector<int>>> &dp,int k){
    if(i==prices.size() || k==0) return 0;

    if(dp[i][buy][k]!=-1) return dp[i][buy][k];
    int profit=0;
    if(buy){
        profit=max(-prices[i]+solve(i+1,0,prices,dp,k),solve(i+1,1,prices,dp,k));

    }
    else{
        profit=max(prices[i]+solve(i+1,1,prices,dp,k-1),solve(i+1,0,prices,dp,k));
    }
return dp[i][buy][k]=profit;
   }
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size(),vector<vector<int>>(2,vector<int>(k+1,-1)));
        return solve(0,1,prices,dp,k);
    }
};