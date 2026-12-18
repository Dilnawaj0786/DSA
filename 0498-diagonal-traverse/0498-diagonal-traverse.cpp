class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int row = mat.size();
        int col = mat[0].size();
        int requiredArr = row+col-1;
        vector<vector<int>> ans(requiredArr);
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                ans[i+j].push_back(mat[i][j]);
            }
        }
        vector<int> sol;
        for(int i=0;i<requiredArr;i++){
            if(i% 2 == 0){
                reverse(ans[i].begin(),ans[i].end());
            }
            for(int j=0;j<ans[i].size();j++){
                sol.push_back(ans[i][j]);
            }
        }
        return sol;

    }
};