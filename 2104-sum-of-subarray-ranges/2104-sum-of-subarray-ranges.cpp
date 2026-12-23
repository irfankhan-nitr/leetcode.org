class Solution {
public:

    vector<int> NGE(vector<int>&arr){
        int n=arr.size();
        vector<int> ans(n);
         stack<int> st;
         for(int i=n-1;i>=0;i--) {
            while(!st.empty() and arr[i]>=arr[st.top()]) st.pop();
            if(st.empty()) ans[i]=n;
            else ans[i]=st.top();
            st.push(i);
         }
return ans;
    }
    vector<int> PGE(vector<int>&arr){
        int n=arr.size();
        vector<int> ans(n);
         stack<int> st;
         for(int i=0;i<n;i++) {
            while(!st.empty() and arr[i]>arr[st.top()]) st.pop();
            if(st.empty()) ans[i]=-1;
            else ans[i]=st.top();
            st.push(i);
         }
return ans;
    }
    vector<int> NSE(vector<int>&arr){
        int n=arr.size();
        vector<int> ans(n);
         stack<int> st;
         for(int i=n-1;i>=0;i--) {
            while(!st.empty() and arr[i]<=arr[st.top()]) st.pop();
            if(st.empty()) ans[i]=n;
            else ans[i]=st.top();
            st.push(i);
         }
return ans;
    }
    vector<int> PSE(vector<int>&arr){
        int n=arr.size();
        vector<int> ans(n);
         stack<int> st;
         for(int i=0;i<n;i++) {
            while(!st.empty() and arr[i]<arr[st.top()]) st.pop();
            if(st.empty()) ans[i]=-1;
            else ans[i]=st.top();
            st.push(i);
         }
return ans;
    }


    long long subArrayRanges(vector<int>& arr) {
        vector<int>nge=NGE(arr);
        vector<int>pge=PGE(arr);
        vector<int> nse=NSE(arr);
        vector<int>pse=PSE(arr);
long long sum=0;
//const int mod=1e9+7
   for(int i=0;i<arr.size();i++){
    long long rightgreater=nge[i]-i;
    long long leftgreater=i-pge[i];
    sum+=1LL*rightgreater*leftgreater*arr[i];
    long long rightsmaller=nse[i]-i;
    long long leftsmaller=i-pse[i];
    sum-=1LL*leftsmaller*rightsmaller*arr[i];

   }

  return sum;  }
};