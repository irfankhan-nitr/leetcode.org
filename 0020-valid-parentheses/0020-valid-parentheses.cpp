class Solution {
public:
    bool isValid(string s) {
        stack <char> st;
        
    bool flag=true;
  for(int i=0;i<s.size();i++){
    if(st.empty()==true and (s[i]==')' || s[i]=='}' || s[i]==']')){
        return false;
    }
    if(s[i]=='(' or s[i]=='{' or s[i]=='['){
        st.push(s[i]);
    }
   else if(s[i]==')' and st.top()=='('){
        st.pop();
    }
       else if(s[i]=='}' and st.top()=='{'){
        st.pop();
    }
        else if(s[i]==']' and st.top()=='['){
           st.pop();
    }
     else{
        return false;
     }
    
     }

  if(st.empty()==true){
    return true;
  }
   return false; }
};