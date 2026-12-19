class Solution {
public:
    string removeOuterParentheses(string s) {
        int cnt=0;
        string ans="";
for(int i=0;i<s.size();i++){
     if(s[i]=='(')cnt++;
     else if(s[i]==')') cnt--;
     if(cnt==1 and s[i]=='(')continue;
     if(cnt==0 and s[i]==')') continue;
     ans+=s[i];
}
  return ans;  }
};