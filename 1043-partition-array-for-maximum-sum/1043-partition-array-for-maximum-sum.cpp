class Solution {
public:
int solve(int i,int k,int n, vector<int>&arr,vector<int> &dp){
    if(i==n) return 0;
    int ans=0;
    if(dp[i]!=-1) return dp[i];
    int maxi=INT_MIN;
    for(int j=i;j<min(n,i+k);j++){
        maxi=max(maxi,arr[j]);
        int take=maxi*(j-i+1)+solve(j+1,k,n,arr,dp);
        ans=max(ans,take);
    }
    return  dp[i]=ans;
}
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
     vector<int> dp(n,-1);
        return solve(0,k,arr.size(),arr,dp); 
    }
};