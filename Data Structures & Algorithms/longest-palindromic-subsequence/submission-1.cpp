class Solution {
public:
    int longestPalindromeSubseq(string s) {
        vector<vector<int>> dp(
            s.size() + 1 ,
            vector<int>(s.size() + 1, 0));

        int best = 1;

        for (int row = 1; row < dp.size(); row++) {
            dp[row][row] = 1;
            for (int col = row - 1; col > 0; col--) {
                int without = max(
                    dp[row - 1][col],
                    dp[row][col + 1]);

                              
                
                int with = dp[row-1][col+1];
                if (s[row - 1] == s[col - 1]) {
                    with += 2;
                }

                dp[row][col] = max(with, without);
                best = max(best, dp[row][col]);
            }
        }

        // for (int i = 1; i <= s.size(); i++) {
        //     for (int j = 1; i + j <= s.size(); j++) {
        //         // get just one item
        //         int without = max(
        //             dp[i][j-1],
        //             dp[i-1][j]
        //         );
        //         best = max(best, without * 2 + 1);

        //         int with = dp[i-1][j-1];
        //         if (s[j-1] == s[s.size() - i]) {
        //             with++;
        //             best = max(best, with * 2);
        //         }

        //         dp[i][j] = max(without, with);
        //     }
        // }
        return best;
    }
};