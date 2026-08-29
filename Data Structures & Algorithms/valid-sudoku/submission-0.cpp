class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& A) {
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(A[i][j]=='.')continue;
                else{
                    for(int k=0;k<9;k++){
                        if(A[i][k]==A[i][j] && k!=j || A[k][j]==A[i][j] && k!=i)return false;
                    }

                    int newi = i-i%3;
                    int newj = j-j%3;

                    for(int r=0; r<3;r++){
                        for(int c=0; c<3; c++){
                            if(A[newi +r][newj +c]==A[i][j] && (newi+r!=i || newj+c!=j)){
                                return false;
                            }
                        }
                    }

                }
            }
        }
        return true;
    }
};
