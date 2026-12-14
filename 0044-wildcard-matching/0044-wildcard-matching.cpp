class Solution {
public:

    bool solve(int i,int j,string &s,string &p,vector<vector<int>> &dp){
     if(i<0 and j<0)return true;
     if(i<0 and j>=0) {
        for(int k=j;k>=0;k--){ if(p[k]!='*')return false;}
        return true;
     }
     if(j<0 and i>=0)return false;
    if(dp[i][j]!=-1)return dp[i][j];

        if(s[i]==p[j] || p[j]=='?') return dp[i][j]=solve(i-1,j-1,s,p,dp);
       if(s[i]!=p[j] and p[j]!='?' and p[j]!='*') return false;
       if(p[j]=='*'){
        return dp[i][j]=solve(i,j-1,s,p,dp) or solve(i-1,j,s,p,dp);
       }

       return false; 
    }
   

    bool isMatch(string s, string p) {
        vector<vector<int>> dp(s.size(),vector<int>(p.size(),-1));
 return solve(s.size()-1,p.size()-1,s,p,dp);
    }
};