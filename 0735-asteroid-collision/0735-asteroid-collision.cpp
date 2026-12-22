class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {
        vector<int> ans;
       int n=arr.size();
       stack<int> st;
       int i=0;
       while(i<n and arr[i]<0) {ans.push_back(arr[i]);i++;}
       if(i==n) return ans;
       int j=i;
       for(int j=i;j<n;j++){
        if(arr[j]>0) st.push(arr[j]);
        else{
            bool flag=false;
            while(!st.empty()){
                if(abs(arr[j])<st.top()) break;
                else if(abs(arr[j])==st.top()) {
                    st.pop();
                    flag=true;
                    break;
                }
                else{  
                    st.pop();
                }
            }
            if(st.empty() and flag==false) ans.push_back(arr[j]);
                     
        }
       }
       vector<int> temp;
       while(!st.empty()) {
        temp.push_back(st.top());
        st.pop();
       }
       int t1=temp.size();
       for(int i=t1-1;i>=0;i--){
        ans.push_back(temp[i]);
       }
    return ans;}
};