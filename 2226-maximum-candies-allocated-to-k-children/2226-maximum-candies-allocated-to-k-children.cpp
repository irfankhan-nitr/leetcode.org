class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
       long long low=1;
       long long high=0;
       for(int i=0;i<candies.size();i++){
        high+=candies[i];
       }
   while(low<=high){
    long long mid=low+(high-low)/2;
    long  long nc=0;
   for(int i=0;i<candies.size();i++){
    nc+=candies[i]/mid;
   }
   if(nc>=k)low=mid+1;
   else high=mid-1;

   }

return high;
    }
};