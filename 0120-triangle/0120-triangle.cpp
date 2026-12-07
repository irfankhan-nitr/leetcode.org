class Solution {
public:
    int minimumTotal(vector<vector<int>>& tri) {
        int m=tri.size();
       vector<vector<int>> min_sum;
       for(int i=0;i<m;i++){
        min_sum.push_back(vector<int>(tri[i].size(),0));
       }
    
    for(int i=0;i<m;i++){
        for(int j=0;j<tri[i].size();j++)
       { if(i==0) {min_sum[0][0]=tri[0][0];
        continue;}
        if(j==tri[i].size()-1)min_sum[i][j]=tri[i][j]+min_sum[i-1][j-1];
       else min_sum[i][j]=tri[i][j]+min_sum[i-1][j];
        if(j>0)min_sum[i][j]=min(min_sum[i][j],tri[i][j]+min_sum[i-1][j-1]);
 }

    }
int ans=INT_MAX;
for(int i=0;i<tri[m-1].size();i++){
ans=min(ans,min_sum[m-1][i]);
}

return ans;
    }
};