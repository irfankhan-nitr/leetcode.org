class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n=arr.size();
        vector<int> dp(n,0);
        dp=arr;
        int maxi=arr[0];
        for(int i=1;i<n;i++){
        dp[i]=max(dp[i],dp[i-1]+arr[i]);
        }
        for(int i=0;i<n;i++){

            maxi=max(maxi,dp[i]);
        }
 return maxi;  }
};