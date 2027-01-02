class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int i=0;
        vector<int> start(n,0);
         while(i<gas.size() and start[i]==0){
             if(gas[i]<cost[i]){i++; continue;
             start[i]=1;}
             int j=i;
             start[j]=1;
             int fuel=0;
             while(1){
                fuel+=gas[j];
                fuel-=cost[j];
                if(fuel<0){i=j+1; break;}
                j=(j+1)%n;
                if(j==i) return i;
             }
        }
   return -1; }
};  