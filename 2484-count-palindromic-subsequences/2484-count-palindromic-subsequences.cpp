 
class Solution {
public:
    int countPalindromes(string s) {

        long long mod = 1e9 + 7;
        int n = s.size();

        vector<vector<long long>> left(10, vector<long long>(10, 0));
        vector<vector<long long>> right(10, vector<long long>(10, 0));

        vector<long long> l(10, 0), r(10, 0);

        // Step 1: Build right pair counts
        for (int i = n - 1; i >= 0; i--) {

            int d = s[i] - '0';

            for (int a = 0; a < 10; a++) {
                right[d][a] += r[a];
            }

            r[d]++;
        }

        long long ans = 0;

        // Step 2: Move middle from left to right
        for (int i = 0; i < n; i++) {

            int d = s[i] - '0';

            // Remove current digit from right
            r[d]--;

            // Remove pairs starting at current index
            for (int a = 0; a < 10; a++) {
                right[d][a] -= r[a];
            }

            // Step 3: Count palindromes
            for (int a = 0; a < 10; a++) {
                for (int b = 0; b < 10; b++) {

                    ans = (ans + left[a][b] * right[b][a]) % mod;

                }
            }

            // Step 4: Add current digit to left
            for (int a = 0; a < 10; a++) {
                left[a][d] += l[a];
            }

            l[d]++;
        }

        return ans;
    }
};
