class Solution {
public:
    int countPrimes(int n) {
        int cnt=0;
        vector<int> prime(n,1);
        for(int i=2;i*i<n;i++){
            for(int j=i*i;j<n;j+=i){
                 prime[j]=0;
             }
        }
        for(int i=2;i<n;i++){
            if(prime[i]) cnt++;
        }
return cnt;
    }
};