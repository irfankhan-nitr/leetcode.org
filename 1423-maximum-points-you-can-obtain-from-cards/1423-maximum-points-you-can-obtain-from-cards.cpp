class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int pre=0;
        int n=cardPoints.size();
        int suf=0;
      for(int i=0;i<k;i++){
      pre+=cardPoints[i];
      }
      int i=k-1;
      int j=n;
int max_sum=pre;
while(i!=-1){
   pre=pre-cardPoints[i--];
   suf+=cardPoints[--j];
   max_sum=max(max_sum,pre+suf);

}
return max_sum;

    }
};