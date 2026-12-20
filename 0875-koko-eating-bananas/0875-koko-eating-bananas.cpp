class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        if(n>h) return -1;
        int low=1;
        int high=0;
        for(int i=0;i<piles.size();i++){
  high=max(high,piles[i]);
        }
        while(low<=high){
            int mid=low+(high-low)/2;
            long long  hr=0;
            for(int i=0;i<piles.size();i++){
                 if(piles[i]%mid==0) hr+=piles[i]/mid;
                 else{
                    hr+=1+(piles[i]/mid);
                 }
            }
            if(hr>h) low=mid+1;
            else high=mid-1;
        }
 return low;   }
};