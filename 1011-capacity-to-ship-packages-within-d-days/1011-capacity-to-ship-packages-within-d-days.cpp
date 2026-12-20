class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
      //  int low=1;
      int low = *max_element(weights.begin(), weights.end());
        int high=0;
        int n=weights.size();
        for(int i=0;i<n;i++){
            high+=weights[i];
        }
    while(low<=high){
      int mid=low+(high-low)/2;
        int cnt=0;
      long long sum=0;
        for(int i=0;i<n;i++){
          sum+=weights[i];
          if(sum>mid){cnt++;sum=0;i--;}
        }
        if(sum!=0) cnt++;
        if(cnt>days){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
return low;
    }
};