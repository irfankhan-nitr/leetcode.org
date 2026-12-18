class Solution {
public:
    int numSubarraysWithSum(vector<int>&arr, int goal) {
        int n=arr.size();
        int sum=0;
        int cnt=0;
        map<int,int>mpp;
        mpp[0]=1;
 for(int i=0;i<n;i++){
    sum+=arr[i];
    cnt+=mpp[sum-goal];
    mpp[sum]++;
 }
   return cnt; }
};