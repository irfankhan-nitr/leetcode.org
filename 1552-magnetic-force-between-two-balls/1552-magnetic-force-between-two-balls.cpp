class Solution {
public:
    int maxDistance(vector<int>& pos, int m) {
        sort(pos.begin(),pos.end());
        int n =pos.size();
        int high=pos[n-1]-pos[0];
        int low=INT_MAX;
        for(int i=0;i<pos.size()-1;i++){
            low=min(low,pos[i+1]-pos[i]);
        }
        while(low<=high){
            int mini=low+(high-low)/2;
            int b=1;
            int prev=pos[0];
            for(int i=0;i<n;i++){
              if(pos[i]-prev>=mini){
               b++;
               prev=pos[i];
              }
            }

            if(b>=m)low=mini+1;
            else high=mini-1;
        }
   return high; }
};