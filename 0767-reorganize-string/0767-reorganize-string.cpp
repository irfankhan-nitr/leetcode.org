 class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char,int> freq;

        for(char c : s) {
            freq[c]++;
        }

        priority_queue<pair<int,char>> pq;

        for(auto it : freq) {
            pq.push({it.second, it.first});
        }

        string ans = "";

        while(pq.size() >= 2) {
            auto a = pq.top();
            pq.pop();

            auto b = pq.top();
            pq.pop();

            ans += a.second;
            ans += b.second;

            a.first--;
            b.first--;

            if(a.first > 0) pq.push(a);
            if(b.first > 0) pq.push(b);
        }

        if(!pq.empty()) {
            auto a = pq.top();
            pq.pop();

            if(a.first > 1) return "";
            ans += a.second;
        }

        return ans;
    }
};