class Solution {
public:
    bool parseBoolExpr(string exp) {
        stack<char> st;
       for(char c:exp){
        if(c==',') continue;
        if(c!=')') {
            st.push(c);

        }
else{
   bool hasT=false;
   bool hasF=false;
   while(st.top()!='('){
    if (st.top()=='t')hasT=true;
    if(st.top()=='f')hasF=true;
    st.pop();
   }
   st.pop();

char opr=st.top();
st.pop();
bool res;
if(opr=='!') res=hasF;
else if(opr=='&') res=!hasF;
else{
    res=hasT;
}
 st.push(res ? 't' : 'f');


}

       }

       if(st.top()=='t') return true;
       return false;
    }
};