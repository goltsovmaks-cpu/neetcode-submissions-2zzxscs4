class Solution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        int ROWS = points.size();
        int COLS = points[0].size();
        vector<vector<long long>> matrix(
            ROWS,
            vector<long long>(COLS, 0)
        );
        for (int row = 0; row < ROWS; row++) {
            for (int col = 0; col < COLS; col++) {
                matrix[row][col] = points[row][col];
            }
        }

        for (int row = 1; row < ROWS; row++) {
            using T = pair<long, long>; // val, pos
            priority_queue<T, vector<T>, std::less<T>> heap;
            for (int col = 0; col < points[row].size(); col++) {
                heap.push({
                    matrix[row - 1][col]  - col,
                    col
                });
            }
            auto best = heap.top();
            for (int col = 0; col < COLS; col++) {
                while (heap.top().second < col) {
                    heap.pop();
                }

                if (best.second < col) {
                    long long currBest = best.first + best.second - (col - best.second);
                    long long possibleBest = heap.top().first + col;
                    if (currBest < possibleBest) {
                        best = heap.top();
                    }
                }
                if (col <= best.second) {
                    matrix[row][col] += best.first + col;
                } else {
                    matrix[row][col] += (best.first + best.second) - (col - best.second);
                }
            }
        }


        return *ranges::max_element(matrix.back());
    }
};