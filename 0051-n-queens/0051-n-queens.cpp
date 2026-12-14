class Solution {
public:
    bool issafe(int row,int col, vector<string>& board){
        int i= row-1;
        int j = col-1;
        while(i>=0 && j >= 0){
            if(board[i][j] == 'Q') return false;
            i--;
            j--;
        }
        i=row-1;
        j= col;
        while(i>=0){
            if(board[i][j] == 'Q') return false;
            i--;
        }
        i=row-1;
        j= col+1;
        while(i>=0 && j < board.size()){
            if(board[i][j] == 'Q') return false;
            i--;
            j++;
        }
        return true;
    }
    void solve(int row,vector<vector<string>>& ans,vector<string>& board){
        if(row == board.size()){
            ans.push_back(board);
            return;
        }
        for(int col=0;col<board.size();col++){
            if(issafe(row,col,board)){
                board[row][col] = 'Q';
                solve(row+1,ans,board);
                board[row][col] = '.'; // backtraking
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        vector<vector<string>> ans;
        solve(0,ans,board);
        return ans;
    }
};