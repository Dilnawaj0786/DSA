class Solution {
public:
    bool ans;
    void solve(int row,int col,vector<vector<int>>& grid,int& target,int val){
        if(grid[row][col] == target){
            ans = true;
            return;
        }
        // downward 
        if(row+2<grid.size() && col+1 < grid.size() && grid[row+2][col+1] == val+1) solve(row+2,col+1,grid,target,val+1);
        if(row+2<grid.size() && col-1 >= 0 && grid[row+2][col-1] == val+1) solve(row+2,col-1,grid,target,val+1);
        if(row+1<grid.size() && col-2 >=0 && grid[row+1][col-2] == val+1) solve(row+1,col-2,grid,target,val+1);
        if(row+1<grid.size() && col+2 < grid.size() && grid[row+1][col+2] == val+1) solve(row+1,col+2,grid,target,val+1);
        // upward
        if(row-2 >=0 && col+1 < grid.size() && grid[row-2][col+1] == val+1) solve(row-2,col+1,grid,target,val+1);
        if(row-2 >=0 && col-1 >= 0 && grid[row-2][col-1] == val+1) solve(row-2,col-1,grid,target,val+1);
        if(row-1 >=0 && col-2 >= 0 && grid[row-1][col-2] == val+1) solve(row-1,col-2,grid,target,val+1);
        if(row-1 >=0 && col+2 < grid.size() && grid[row-1][col+2] == val+1) solve(row-1,col+2,grid,target,val+1);

        
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        ans = false;
        if(grid[0][0] != 0) return false;
        int n = grid.size();
        int tar = n*n-1;
        solve(0,0,grid,tar,0);
        return ans;
    }
};