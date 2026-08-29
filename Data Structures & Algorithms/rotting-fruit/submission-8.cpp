class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 2) q.push({i, j});
            }
        }
        int min = 0;

        vector<vector<int>> Directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!q.empty()) {
            int n = q.size();
            for (int k = 0; k < n; k++) {
                auto [i, j] = q.front();
                q.pop();
                for (auto d : Directions) {
                    int ni = i + d[0];
                    int nj = j + d[1];

                    if (ni < 0 || nj < 0 || ni >= grid.size() || nj >= grid[0].size() ||
                        grid[ni][nj] == 0 || grid[ni][nj] == 2) {
                        continue;
                    }
                    grid[ni][nj]=2;
                    q.push({ni, nj});
                }
            }
            if (q.empty()) break;
            min++;
        }

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) return -1;
            }
        }
        return min;
    }
};
