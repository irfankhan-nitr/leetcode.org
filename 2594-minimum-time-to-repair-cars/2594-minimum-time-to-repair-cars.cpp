class Solution {
public:
    long long repairCars(vector<int>& ranks, int cars) {

     //   long long high=
    int mini=*min_element(ranks.begin(),ranks.end());
    long long high=1LL*mini*cars*cars;
    long long low=1;
    while(low<=high){
        long long mid=low+(high-low)/2;
       long long c=0;
       for(int i=0;i<ranks.size();i++){
 c += (long long)sqrtl((long double)mid / ranks[i]);
       }
 
if(c>=cars){
    high=mid-1;
}
else low=mid+1;
    }

  return low;   }
};