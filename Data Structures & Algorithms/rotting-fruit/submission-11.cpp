class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;

        int fresh=0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 2) q.push({i, j});
                if (grid[i][j] == 1) fresh++;
            }
        }
        int min = 0;

        vector<vector<int>> Directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (fresh>0) {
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
                    fresh--;
                    grid[ni][nj]=2;
                    q.push({ni, nj});
                }
            }
            if (q.empty()) break;
            min++;
        }

        if(fresh==0)return min;
        return -1;
    }
};
