 

class Solution {
public:
    bool solve(int i, int cnt, string &s, vector<vector<int>> &dp) {
        if (cnt < 0) return false;
        if (i == (int)s.size()) return cnt == 0;
        if (dp[i][cnt] != -1) return dp[i][cnt];

        bool res = false;
        if (s[i] == '(') {
            res = solve(i + 1, cnt + 1, s, dp);
        } else if (s[i] == ')') {
            res = solve(i + 1, cnt - 1, s, dp);
        } else { // '*'
            bool asOpen  = solve(i + 1, cnt + 1, s, dp);
            bool asClose = solve(i + 1, cnt - 1, s, dp);
            bool asEmpty = solve(i + 1, cnt,     s, dp);
            res = asOpen || asClose || asEmpty;
        }

        return dp[i][cnt] = res;
    }

    bool checkValidString(string s) {
        int n = (int)s.size();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return solve(0, 0, s, dp);
    }
};