class Solution {
public:
    int maxDepth(string s) {
        int count =0;
      int  cnt_max=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                count++;
            }
            else if(s[i]==')'){
                  cnt_max=max(cnt_max,count);
                  count--;
            }
        }
    return cnt_max;}
};