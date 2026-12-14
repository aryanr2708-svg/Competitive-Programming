class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int total=0;
         vector<vector<int>> up(m, vector<int>(n, 0));
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    int downLeft = (i + 1 < m && j - 1 >= 0) ? up[i + 1][j - 1] : 0;
                    int downMid  = (i + 1 < m) ? up[i + 1][j] : 0;
                    int downRight = (i + 1 < m && j + 1 < n) ? up[i + 1][j + 1] : 0;
                    up[i][j] = 1 + min({downLeft, downMid, downRight});
                    if (up[i][j] > 1) {
                        total += up[i][j] - 1;
                    }
                }
            }
        }
        vector<vector<int>> down(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    int upLeft = (i - 1 >= 0 && j - 1 >= 0) ? down[i - 1][j - 1] : 0;
                    int upMid  = (i - 1 >= 0) ? down[i - 1][j] : 0;
                    int upRight = (i - 1 >= 0 && j + 1 < n) ? down[i - 1][j + 1] : 0;
                    down[i][j] = 1 + min({upLeft, upMid, upRight});
                    if (down[i][j] > 1) {
                        total += down[i][j] - 1;
                    }
                }
            }
        }
        return total;
    }
};