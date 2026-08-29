class Solution {
private:
    vector<string>Ans;
    vector<vector<string>>Result;

    bool isvalid(int i, int j, int n){
        for(int row=0;row<n;row++){
            if(i!=row && Ans[row][j]=='Q')return false;
        }

        
        int row=i,col=j;

        i--;j--;
        while(i>=0 && j>=0){
            if(Ans[i][j]=='Q')return false;
            i--;j--;
        }

        i=row;j=col;
        i++;j++;
        while(i<n && j<n){
            if(Ans[i][j]=='Q')return false;
            i++;j++;
        }

        i=row;j=col;
        i++;j--;
        while(i<n && j>=0){
            if(Ans[i][j]=='Q')return false;
            i++;j--;
        }

        i=row;j=col;
        i--;j++;
        while(i>=0 && j<n){
            if(Ans[i][j]=='Q')return false;
            i--;j++;
        }
        return true;
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        Ans.resize(n,string(n,'.'));
        backtrack(0,n);
        return Result;
    }

    void backtrack(int i, int n){
        if(i==n)Result.push_back(Ans);
        else{
            for(int j=0;j<n;j++){
                if(isvalid(i,j,n)){
                    Ans[i][j]='Q';
                    backtrack(i+1,n);
                    Ans[i][j]='.';
                }
            }
        }
    }
};
