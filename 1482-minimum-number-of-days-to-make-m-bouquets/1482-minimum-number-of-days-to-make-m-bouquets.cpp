class Solution {
public:
    int minDays(vector<int>& bloomday, int m, int k) {
      if((long long)m*k>(long long)bloomday.size()) return -1;
      int low=*min_element(bloomday.begin(),bloomday.end());  
      int high=*max_element(bloomday.begin(),bloomday.end());  
      while(low<=high){
        int mid=low+(high-low)/2;
     //   int i=0;
        int nb=0;
        int cnt=0;
        for(int i=0;i<bloomday.size();i++){
            if(bloomday[i]<=mid){
                cnt++;
                if(cnt==k){nb++;cnt=0;}
            }
            else{
                cnt=0;
            }
        }
        if(nb>=m){high=mid-1;}
        else{
            low=mid+1;
        }

        
        }

    return low;  }

    
};