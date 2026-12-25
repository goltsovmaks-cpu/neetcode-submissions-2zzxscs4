class Solution {
public:
    enum EState{
        EMPTY,
        GUARD,
        WALL,
        VISITED,
    };
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {

        vector<vector<EState>> matrix(m, vector<EState>(n, EState::EMPTY));

        for (auto& g: guards) {
            matrix[g[0]][g[1]] = EState::GUARD;
        }
        for (auto& w: walls) {
            matrix[w[0]][w[1]] = EState::WALL;
        }

        for (auto g: guards) {
            IterateOver(matrix, g[0], g[1]);
        }
        int result = 0;
        for (int r = 0; r < matrix.size(); r++) {
            for (int c = 0; c < matrix[r].size(); c++) {
                if (matrix[r][c] == EMPTY) {
                    result++;
                }
            }
        }

        return result;
    }

    void IterateOver(vector<vector<EState>>& matrix, int row, int col)
    {
        auto isObstable = [&] (int r, int c) {
            return matrix[r][c] != EState::EMPTY && matrix[r][c] != EState::VISITED;
        };
        // go left
        for (int c = col - 1; c >=0; c--) {
            if (isObstable(row, c)) {
                break;
            }
            matrix[row][c] = EState::VISITED;
        }
        // go right
        for (int c = col + 1; c < matrix[row].size(); c++) {
            if (isObstable(row, c)) {
                break;
            }
            matrix[row][c] = EState::VISITED;
        }
        // go up
        for (int r = row - 1; r >= 0; r--) {
            if (isObstable(r, col)) {
                break;
            }
            matrix[r][col] = EState::VISITED;
        }
        // go down
        for (int r = row + 1; r < matrix.size(); r++) {
            if (isObstable(r, col)) {
                break;
            }
            matrix[r][col] = EState::VISITED;
        }
    }
};













