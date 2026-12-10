class Solution {
public:
int minimumTotal(vector<vector<int>>& triangle) {

    for (int row = 1; row < triangle.size(); row++) {
        for (int col = 0; col < triangle[row].size(); col++) {

            int upItem = col == triangle[row-1].size() ? INT_MAX : triangle[row-1][col];
            int upLeftItem = col == 0 ? INT_MAX : triangle[row-1][col - 1];

            triangle[row][col] += min(upItem, upLeftItem);
        }
    }

    return *ranges::min_element(triangle.back());
}
};