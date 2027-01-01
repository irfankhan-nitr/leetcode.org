class Solution {
public:
    int findGCD(vector<int>& nums) {
        int a=*min_element(nums.begin(),nums.end());
        int b=*max_element(nums.begin(),nums.end());
        int ans=1;
     for(int i=1;i<=a;i++){
        if(a%i==0 and b%i==0) ans=i;
     }
        
 return ans;   }
};