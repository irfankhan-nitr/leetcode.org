class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
    vector<int> mpp(26);
    for(int i=0;i<tasks.size();i++){
        mpp[tasks[i]-'A']++;
    }
int time=0;
    priority_queue<int> pq;
    for(int i=0;i<26;i++){
      if(mpp[i]>0)  pq.push(mpp[i]);
    }

   while(!pq.empty()){
vector<int> temp;
    for(int i=0;i<n+1;i++){
   if(!pq.empty()) {int freq=pq.top();
     pq.pop();
     freq--;
     temp.push_back(freq);}

    }
    for(auto it : temp){
    if(it>0)  pq.push(it);
    }
    if(pq.empty()) time+=temp.size();
    else time+=n+1;
  


   }
return time;
  }
};