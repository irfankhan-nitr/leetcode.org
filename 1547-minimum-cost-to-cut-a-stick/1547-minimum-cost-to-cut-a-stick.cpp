class Solution {
public:
 
 int solve(int i,int j,vector<int>&cuts,vector<vector<int>>&dp){
    if(i>j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int mini=INT_MAX;
    for(int k=i;k<=j;k++){
        int cost=cuts[j+1]-cuts[i-1]+solve(i,k-1,cuts,dp)+solve(k+1,j,cuts,dp);
        mini=min(mini,cost);
    }
    return dp[i][j]=mini;


 }
    int minCost(int n, vector<int>& cuts) {
   vector<int>newcuts;
   newcuts.push_back(0);
   for(int i=0;i<cuts.size();i++){
    newcuts.push_back(cuts[i]);
   }
   newcuts.push_back(n);
   sort(newcuts.begin(),newcuts.end());
        vector<vector<int>> dp(cuts.size()+2,vector<int> (cuts.size()+2,-1));

       return  solve(1,newcuts.size()-2,newcuts,dp);
    }
};