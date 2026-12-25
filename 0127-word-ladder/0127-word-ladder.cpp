class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set s(wordList.begin(),wordList.end());
        queue<pair<string,int>> q;
        q.push({beginWord,1});
        s.erase(beginWord);
      
      while(!q.empty()){
        string word=q.front().first;
        int steps=q.front().second;
        if(word==endWord) return steps;
        q.pop();
    for(int i=0;i<word.size();i++){
        int org=word[i];
        for(char c ='a';  c<='z';c++){
    word[i]=c;
    if(s.find(word)!=s.end()){
        q.push({word,steps+1});
        s.erase(word);

    }
        }
    word[i]=org;

    }

      }
 return 0;   }
};