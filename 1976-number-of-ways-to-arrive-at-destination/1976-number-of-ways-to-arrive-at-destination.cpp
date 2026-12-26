class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> adjls(n);
        for(int i=0;i<roads.size();i++){
            adjls[roads[i][0]].push_back({roads[i][1],roads[i][2]});
            adjls[roads[i][1]].push_back({roads[i][0],roads[i][2]});
        }
        const int mod=1e9+7;
        vector<long long> ways(n,0);
        vector<long long> dis(n,LLONG_MAX);
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;
        pq.push({0,0});
        ways[0]=1;
        dis[0]=0;
        while(!pq.empty()){
       long long d=pq.top().first;
       int node=pq.top().second;
       pq.pop();

       for(auto it : adjls[node]){
        long long time=it.second;
        int adjnode=it.first;
        if(d+time<dis[adjnode]){
            ways[adjnode]=ways[node];
            dis[adjnode]=d+time;
            pq.push({d+time,adjnode});
        }
        else if(d+time==dis[adjnode]){
            ways[adjnode]=(ways[adjnode]+ways[node])%mod;
        }
       }

 

        }

return ways[n-1];    }
};