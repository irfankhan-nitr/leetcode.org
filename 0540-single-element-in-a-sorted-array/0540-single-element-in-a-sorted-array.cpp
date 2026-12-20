class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {
        int n=arr.size();
        int high=n-1;
        int low=0;
        while(low<high){
            int mid=(low+high)/2;
            if (mid-1>=0 and mid+1<n and arr[mid]!=arr[mid-1] and arr[mid]!=arr[mid+1]) return arr[mid];
            else if(mid-1>=0 and arr[mid]==arr[mid-1]){
                if((mid-low)%2==1) low=mid+1;
                else high=mid-2;
            }
            else if(mid+1<=n-1 and arr[mid]==arr[mid+1]){
                if((mid-low)%2==1) high=mid-1;
                else low=mid+2;
            }
        }
   return arr[low]; }
}; 