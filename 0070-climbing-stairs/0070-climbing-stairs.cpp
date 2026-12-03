class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        if(n<=3) return n;
        dp[2]=2;
        dp[3]=3;
        for(int i=4;i<=n;i++){
            dp[i]=dp[i-2]+dp[i-1];

        }
        return dp[n];
    }
};