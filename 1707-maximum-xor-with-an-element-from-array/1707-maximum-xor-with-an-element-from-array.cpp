struct Node{
    Node * links[2]={};
 
  bool containskey(int bit){
    return links[bit]!=NULL;
  }
 void put(int bit,Node *node){
    links[bit]=node;
 }
 Node *get(int bit){
    return links[bit];
 }

};

class Trie{
 private: Node *root;
public:
Trie(){
    root=new Node();
}
 void insert(int num){
    Node *node=root;
     for(int i=31;i>=0;i--){
        int bit=(num>>i)&1;
        if(!node->containskey(bit)){
           node-> put(bit,new Node());
        }
        node=node->get(bit);
     }
 }

int getmax(int num){
    int ans=0;


    Node *node=root;
    for(int i=31;i>=0;i--){
        int bit=(num>>i)&1;
        
        if(node->containskey(!bit)){
          ans=ans<<1|1;
          node=node->get(!bit);

        }
        else{
            ans=ans<<1;

            node=node->get(bit);
        }

        
    }
return ans;}

};



class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        Trie t;
        vector<int> ans(queries.size(),0);
        sort(nums.begin(),nums.end());
        for(int i=0;i<queries.size();i++){
            queries[i].push_back(i);
        }
    sort(queries.begin(),queries.end(),[](vector<int> &a,vector<int>&b){return a[1]<b[1];});
int j=0;
    for(int i=0;i<queries.size();i++){
      if(  queries[i][1]<nums[0])
       {  ans[queries[i][2]]=-1; continue;
}
    while(nums[j]<=queries[i][1] and j<nums.size()){
        t.insert(nums[j]);j++;
    }
 ans[queries[i][2]]=t.getmax(queries[i][0]);

    }

    return ans;   }
};