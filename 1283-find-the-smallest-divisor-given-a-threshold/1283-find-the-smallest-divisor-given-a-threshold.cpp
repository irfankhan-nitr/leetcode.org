class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
    int low=1;
    int high=0;
    int n =nums.size();
    for(int i=0;i<nums.size();i++){
        high=max(high,nums[i]);
    }

    while(low<=high){
        int mid=low+(high-low)/2;
        long long sum=0;
        for(int i=0;i<n;i++){
            if(nums[i]%mid==0) sum+=nums[i]/mid;
            else sum+=1+nums[i]/mid;
        }
        if(sum>threshold){
            low=mid+1;
        }
        else{ high=mid-1;}
    }
return low;


    }
};