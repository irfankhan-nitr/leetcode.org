class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
          int start=1;
          int end= *max_element(piles.begin(),piles.end());
          int ans=-1;
          while(start<=end){
            int mid =(start+end)/2;
            int long long sum=0;
            for(int i=0;i<piles.size();i++){
             if(piles[i]%mid==0)   sum+=piles[i]/mid;
             else{
               sum+=(piles[i]/mid)+1;  
             }
            }
            if(sum<=h){
                ans= mid;
                 end=mid-1;

            }
            else  {
                start=mid+1;
            }
            
          }
  return ans;  }
};