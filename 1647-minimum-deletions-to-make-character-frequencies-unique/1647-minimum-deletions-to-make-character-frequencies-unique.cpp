class Solution {
public:
    int minDeletions(string s) {
        vector<int>v(26,0);
        for(int i=0;i<s.size();i++){
           v[s[i]-'a']++;
        }
        map<int,int,greater<int>> freq;
        for(int i=0;i<26;i++){

       if(v[i]!=0){ freq[v[i]]++;}
        }
        int ans=0;
        for(auto it:freq){
            if(it.second>1){
                if(it.first==1 ){ans+=it.second-1;break;}
                else{
                    freq[it.first-1]+=it.second-1;
                    ans+=it.second-1;
                    freq[it.first]=1;
                }
            }
        }
    return ans;}
};