class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int sign=1;
        long long ans=0;
        while(s[i]==' ')i++;
        if(s[i]=='+'){sign =1;i++;}
       else if(s[i]=='-'){sign =-1;i++;}
        while(i<s.size()){
         char c=s[i];
         if((int)s[i]-(int)'0'>9 || (int)s[i]-(int)'0'<0) break;
         else{
            ans=ans*10+((int)s[i]-(int)'0');
            i++;
         }
         if(sign==1 and ans>INT_MAX)return INT_MAX;
         if(sign==-1 and -ans<INT_MIN) return INT_MIN;

         
         

        }
    if(sign ==-1) return -ans;
   return ans; }
};