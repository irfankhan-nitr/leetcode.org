class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
      vector<int> left(n,0);
      vector<int> right(n,0);
         int leftmax=0;
         int rightmax=0;
         for(int i=0;i<n;i++){
            leftmax=max(leftmax,height[i]);
            left[i]=leftmax;
         }
         for(int i=n-1;i>=0;i--){
            rightmax=max(rightmax,height[i]);
            right[i]=rightmax;
         }
         int water=0;
         for(int i=0;i<n;i++){
            water+=min(right[i],left[i])-height[i];

         }
   return water; }
};