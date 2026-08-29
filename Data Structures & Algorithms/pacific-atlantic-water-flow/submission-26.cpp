class Solution {
   public:
    vector<vector<bool>> Pacific;
    vector<vector<bool>> Atlantic;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        Pacific.assign(heights.size(), vector<bool>(heights[0].size(), false));
        Atlantic.assign(heights.size(), vector<bool>(heights[0].size(), false));

        queue<pair<int, int>> Pacqueue;
        queue<pair<int, int>> Atlqueue;
        for (int r = 0; r < heights.size(); r++) {
            Pacqueue.push({r, 0});
            Pacific[r][0]=true;
            Atlqueue.push({r, heights[0].size() - 1});
            Atlantic[r][heights[0].size() - 1]=true;
        }

        for (int c = 0; c < heights[0].size(); c++) {
            Pacqueue.push({0, c});
            Pacific[0][c]=true;
            Atlqueue.push({heights.size() - 1, c});
            Atlantic[heights.size() - 1][c]=true;
        }

        vector<vector<int>> Ans;

        bfs(Pacqueue, Pacific, heights);
        bfs(Atlqueue, Atlantic, heights);

        for (int i = 0; i < heights.size(); i++) {
            for (int j = 0; j < heights[0].size(); j++) {
                if (Pacific[i][j] && Atlantic[i][j]) Ans.push_back({i, j});
            }
        }
        return Ans;
    }

    vector<vector<int>> Directions = {
        {1, 0},
        {-1, 0},
        {0, 1},
        {0, -1},
    };
    void bfs(queue<pair<int, int>>& q, vector<vector<bool>>& Oceangrid,
             vector < vector<int>> & heights) {
        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            for (auto d : Directions) {
                int ni = i + d[0];
                int nj = j + d[1];

                if (ni >= 0 && nj >= 0 && ni < Oceangrid.size() && nj < Oceangrid[0].size() && heights[ni][nj] >= heights[i][j] && !Oceangrid[ni][nj]){
                    Oceangrid[ni][nj]=true;
                    q.push({ni,nj});
                }
             }
        }
    }
};
