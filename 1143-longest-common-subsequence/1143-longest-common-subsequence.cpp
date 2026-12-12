class Solution {
public:
int solve(int i,int j,string &s1,string &s2,vector<vector<int>> &dp){
    if(i==s1.size() || j==s2.size())return 0;
    int s_inc=0;
    if(dp[i][j]!=-1) return dp[i][j];
    if(s1[i]==s2[j]) s_inc=1+solve(i+1,j+1,s1,s2,dp);
    int  s1_inc=solve(i+1,j,s1,s2,dp);
    int s2_inc=solve(i,j+1,s1,s2,dp);
            int ans = max(s1_inc,s2_inc);
            return dp[i][j]=max(ans,s_inc);
}
    int longestCommonSubsequence(string text1, string text2) {
      vector<vector<int>> dp(text1.size(),vector<int>(text2.size(),-1));
        return solve(0,0,text1,text2,dp);
    }
};