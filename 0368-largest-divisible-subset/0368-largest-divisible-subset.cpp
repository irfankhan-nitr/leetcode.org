class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        reverse(nums.begin(),nums.end());
int n=nums.size();
if(n==1) return nums;
    vector<int> dp(n,1);
    vector<int> parent(n,-1);
    for(int i=0;i<n;i++){
        parent[i]=i;
    }
vector<int> ans;
int maxi=-1;
int k=0;

    for(int i=0;i<n;i++){
        
        for(int j=0;j<i;j++){
            if(nums[j]%nums[i]==0){
                if(dp[i]<1+dp[j]){
                    dp[i]=1+dp[j];
                    if(dp[i]>maxi){
                        maxi=dp[i];
                        k=i;
                    }
                    parent[i]=j;
                }
            }
        }
    }
   
while(parent[k]!=k){
    ans.push_back(nums[k]);
    k=parent[k];
}
ans.push_back(nums[k]);

reverse(ans.begin(),ans.end());

return ans;
    }


};