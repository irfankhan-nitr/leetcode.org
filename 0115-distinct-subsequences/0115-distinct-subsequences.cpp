class Solution {
public:
    int solve(int i,int j,string &s,string &t,vector<vector<int>>&dp){
        if(j<0) return 1;
        if(i<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
     int take=0;
     int nottake=0;
        if(s[i]==t[j]){
       take=solve(i-1,j-1,s,t,dp)+solve(i-1,j,s,t,dp);     
          }
     else{
        nottake=solve(i-1,j,s,t,dp);
     }
return dp[i][j]= take+nottake;
    }
    int numDistinct(string s, string t) {
        vector<vector<int>>dp(s.size(),vector<int>(t.size(),-1));
        return solve(s.size()-1,t.size()-1,s,t,dp);
     }
};