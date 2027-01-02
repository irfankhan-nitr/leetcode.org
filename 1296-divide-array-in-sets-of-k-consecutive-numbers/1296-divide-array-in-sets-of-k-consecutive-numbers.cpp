class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;

        }

        for(auto it :mpp){
            int n=it.first; int freq=it.second;
            if( freq==0) continue;
            for(int i=0;i<k;i++){
                
                if(mpp.find(n+i)==mpp.end() || mpp[n+i]<freq) return false;
                mpp[n+i]-=freq;
            }
        }

 return true;   }
};