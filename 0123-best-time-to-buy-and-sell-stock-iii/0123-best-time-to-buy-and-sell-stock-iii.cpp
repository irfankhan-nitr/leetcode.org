class Solution {
public:  
   int solve(int i,int buy, vector<int> & prices, vector<vector<vector<int>>> &dp,int cnt){
        if(i==prices.size()){
            return 0;
        }
        if(cnt==2)return 0;
        if(dp[i][buy][cnt]!=-1) return dp[i][buy][cnt];
        int profit=0;
        if(buy){
            profit=max(-prices[i]+solve(i+1,0,prices,dp,cnt),solve(i+1,1,prices,dp,cnt));
        }
    else{
        profit=max(+prices[i]+solve(i+1,1,prices,dp,cnt+1),solve(i+1,0,prices,dp,cnt));
    }
  return dp[i][buy][cnt]=profit;
   }
   
    int maxProfit(vector<int>& prices) {
    int n=prices.size();
         vector<vector<vector<int>>> dp(
    n, vector<vector<int>>(2, vector<int>(3, -1))
);
        return solve(0,1,prices,dp,0);
    }
};