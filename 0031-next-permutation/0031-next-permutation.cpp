class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n=arr.size();
        int i=n-1;
        int j=n-1;
    
        
        while( i-1>=0 and arr[i]<=arr[i-1]){
            i--;
        }if(i==0){
            reverse(arr.begin(),arr.end());
            return ;
        }
        while( j>i-1){
            if(arr[j]>arr[i-1]){
                break;
            }j--;
        }
        swap(arr[j],arr[i-1]);
        reverse(arr.begin()+i,arr.end());
    }
};