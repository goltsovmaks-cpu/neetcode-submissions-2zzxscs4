class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        vector<vector<int>> dp(
            matrix.size(),
            vector<int>(matrix[0].size(), 0)
        );

        int ans = 0;
        for (int row = 0; row < matrix.size(); row++) {
            for (int col = 0; col < matrix[row].size(); col++) {
                if (0 == matrix[row][col]) {
                    continue;
                }
                int dimension = 1;
                if (0 != row && 0 != col) {
                    int up = dp[row - 1][col];
                    int left = dp[row][col-1] ;
                    int slice = min(up, left);
                    if (up != left || 1 == matrix[row - slice][col - slice]) {
                        dimension = slice + 1;
                    } else {
                        dimension = slice;
                    }  
                }
                 
                dp[row][col] = dimension;
                ans += dimension;
            }
        }
        return ans;
    }
};
