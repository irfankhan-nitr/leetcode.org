class Solution {
public:
      int solve(int i,vector<int>&prices,int buy,int k,vector<vector<vector<int>>> &dp){
        if(i>=prices.size() || k==0) return 0;
        int profit1=0;
        int profit2=0;
        if(dp[i][k][buy]!=-1) return dp[i][k][buy];
        if(buy){
     profit1=max(-prices[i]+solve(i+1,prices,0,k,dp),solve(i+1,prices,1,k,dp));

        }
        else{
            profit2=max(prices[i]+solve(i+1,prices,1,k-1,dp),solve(i+1,prices,0,k,dp));
        }
        return dp[i][k][buy]=max(profit1,profit2);
      }
    
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size()+1,vector<vector<int>>(k+1,vector<int>(2,-1)));
        return solve(0,prices,1,k,dp);
    }
};