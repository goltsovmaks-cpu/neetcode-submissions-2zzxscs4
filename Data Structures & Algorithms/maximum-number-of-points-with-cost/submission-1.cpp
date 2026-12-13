class Solution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        int COLS = points[0].size();
        vector<long long> currRow(COLS, 0);

        for (const auto& row: points) {
            vector<long long> left(COLS, 0);
            left[0] = currRow[0];
            for (int i = 1; i < COLS; i++) {
                left[i] = max(
                    left[i-1] - 1,
                    currRow[i]
                );
            }

            vector<long long> right(COLS, 0);
            right.back() = currRow.back();
            for (int i = COLS - 1 - 1; i >= 0; i--) {
                right[i] = max(
                    right[i+1] - 1,
                    currRow[i]
                );
            }

            for (int i = 0; i < COLS; i++) {
                currRow[i] = row[i] + max(left[i], right[i]);
            }
        }
        return *ranges::max_element(currRow);
   


        // for (int row = 1; row < ROWS; row++) {
        //     using T = pair<long, long>; // val, pos
        //     priority_queue<T, vector<T>, std::less<T>> heap;
        //     for (int col = 0; col < points[row].size(); col++) {
        //         heap.push({
        //             matrix[row - 1][col]  - col,
        //             col
        //         });
        //     }
        //     auto best = heap.top();
        //     for (int col = 0; col < COLS; col++) {
        //         while (heap.top().second < col) {
        //             heap.pop();
        //         }

        //         if (best.second < col) {
        //             long long currBest = best.first + best.second - (col - best.second);
        //             long long possibleBest = heap.top().first + col;
        //             if (currBest < possibleBest) {
        //                 best = heap.top();
        //             }
        //         }
        //         if (col <= best.second) {
        //             matrix[row][col] += best.first + col;
        //         } else {
        //             matrix[row][col] += (best.first + best.second) - (col - best.second);
        //         }
        //     }
        // }


        // return *ranges::max_element(matrix.back());
    }
};