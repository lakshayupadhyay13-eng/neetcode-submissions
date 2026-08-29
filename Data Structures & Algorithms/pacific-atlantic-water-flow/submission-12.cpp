class Solution {
   public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> Ans;
        for (int i = 0; i < heights.size(); i++) {
            for (int j = 0; j < heights[0].size(); j++) {
                if (bfs(i, j, heights,Ans)) Ans.push_back({i, j});
            }
        }
        return Ans;
    }

    bool bfs(int r, int c, vector<vector<int>>& heights, vector<vector<int>>& Ans) {
        bool flag1, flag2;
        flag1 = flag2 = false;

        queue<pair<int, int>> q;

        q.push({r, c});
        vector<vector<int>> visited(heights.size(), vector<int>(heights[0].size(), 0));
        vector<vector<int>> Directions = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1},
        };

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();

            for (auto d : Directions) {
                int ni = i + d[0];
                int nj = j + d[1];

                //if(find(Ans.begin(),Ans.end(),vector<int>{ni,nj})!=Ans.end())return true;
                if (ni < 0 || nj < 0) {
                    flag1 = true;
                    if (flag2 == true) return true;
                    continue;
                }
                if (ni >= heights.size() || nj >= heights[0].size()) {
                    flag2 = true;
                    if (flag1 == true) return true;
                    continue;
                }

                if (heights[ni][nj] > heights[i][j] || visited[ni][nj]==1)
                    continue;
                visited[ni][nj]=1;
                q.push({ni, nj});
            }
        }

        return false;
    }
};
