class Solution {
public:
    string removeKdigits(string num, int k) {
       stack<int> st;
       stack<int> st2;
       for(int i=0;i<num.size();i++){
        int no=num[i]-'0';
          while(!st.empty() and st.top()>no and k>0){st.pop();k--;}
              st.push(no);

       } 
    while(k>0) {st.pop();k--;}
    //while(st.top()==0) st.pop();
while(!st.empty()){st2.push(st.top()); st.pop();}
while( !st2.empty() and st2.top()==0) st2.pop();
  string ans="";
  if(st2.empty()) return "0";
  while(!st2.empty()) { ans+=to_string(st2.top());
  st2.pop();
  }
return ans;
    }
};