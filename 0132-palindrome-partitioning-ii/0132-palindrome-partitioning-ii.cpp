class Solution {
public:
     int solve(int i,int n,vector<vector<bool>> &ispal,vector<int> &dp){
     if(i==n) return -1;
   int cut=0;
   if(dp[i]!=-1) return dp[i];
   int mini=INT_MAX;
     for(int j=i;j<n;j++){
        if(ispal[i][j])
        cut=1+solve(j+1,n,ispal,dp);
mini=min(mini,cut);
     }
return dp[i]= mini;
     }
    int minCut(string s) {
        vector<vector<bool>> ispal(s.size()+1,vector<bool>(s.size()+1,0));
int n=s.size();
vector<int> dp(n,-1);
        for(int i=n-1;i>=0;i--){
        for(int j=i;j<n;j++){
            if(s[i]==s[j] and (j-i<=2 || ispal[i+1][j-1] )) ispal[i][j]=true;
        }
        }
return solve(0,n,ispal,dp);
         
    }
};