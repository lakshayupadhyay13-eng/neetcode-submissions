class Solution {
   private:
    vector<string> Ans;
    vector<vector<string>> Result;
    int column, posdiag, negdiag;

   public:
    vector<vector<string>> solveNQueens(int n) {
        Ans.resize(n, string(n, '.'));
        backtrack(0, n);
        return Result;
    }

    void backtrack(int i, int n) {
        if (i == n)
            Result.push_back(Ans);
        else {
            for (int j = 0; j < n; j++) {
                if (column & 1 << j || posdiag & 1 << (i + j) || negdiag & 1 << (i - j + n))continue;

                column^=1<<j;
                posdiag^=1<<(i+j);
                negdiag^=1<<(i-j+n);

                Ans[i][j] = 'Q';
                backtrack(i + 1, n);
                Ans[i][j] = '.';

                column^=1<<j;
                posdiag^=1<<(i+j);
                negdiag^=1<<(i-j+n);

            }
        }
    }
};
