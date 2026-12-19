class Solution {
public:
    int minAddToMakeValid(string s) {
        int cnt=0;
        int neg=0;
        if(s=="")return 0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(')cnt++;
            else if(s[i]==')')cnt--;
          if(cnt<0) {
            neg++;cnt=0;
          }
        }
        return cnt+neg;  }
  
};


