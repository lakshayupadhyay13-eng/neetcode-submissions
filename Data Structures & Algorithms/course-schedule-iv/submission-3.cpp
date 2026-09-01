class Solution {
   public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites,
                                     vector<vector<int>>& queries) {
        vector<vector<bool>> Matrix(numCourses, vector<bool>(numCourses, false));

    for (int i = 0; i < numCourses; i++) {
        Matrix[i][i] = true;
    }

    for (auto& d : prerequisites) {
        Matrix[d[0]][d[1]] = true;
    }

    for (int k = 0; k < numCourses; k++) {
        for (int i = 0; i < numCourses; i++) {
            for (int j = 0; j < numCourses; j++) {
                if(Matrix[i][j])continue;
                Matrix[i][j]=Matrix[i][k]&&Matrix[k][j];
            }
        }
    }

    vector<bool>Ans;

    for(auto& d: queries){
        Ans.push_back(Matrix[d[0]][d[1]]);
    }
    return Ans;
                                     }
};