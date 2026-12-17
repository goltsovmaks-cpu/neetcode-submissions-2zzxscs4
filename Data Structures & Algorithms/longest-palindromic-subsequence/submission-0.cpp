class Solution {
public:
    int longestPalindromeSubseq(string s) {
        vector<vector<int>> dp(
            s.size() + 1 ,
            vector<int>(s.size() + 1, 0));

        int best = 1;
        for (int i = 1; i <= s.size(); i++) {
            for (int j = 1; i + j <= s.size(); j++) {
                // get just one item
                int without = max(
                    dp[i][j-1],
                    dp[i-1][j]
                );
                best = max(best, without * 2 + 1);

                int with = dp[i-1][j-1];
                if (s[j-1] == s[s.size() - i]) {
                    with++;
                    best = max(best, with * 2);
                }

                dp[i][j] = max(without, with);
            }
        }
        return best;
    }
};