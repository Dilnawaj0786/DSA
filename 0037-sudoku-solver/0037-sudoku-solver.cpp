class Solution {
public:
    bool ans;
    bool isvalid(char ele , int row, int col, vector<vector<char>>& board){
        for(int j=0;j<9;j++){
            if(j != col && board[row][j] == ele) return false;
        }
        for(int i=0;i<9;i++){
            if(i != row && board[i][col] == ele) return false;
        }
        int r = row /3 *3;
        int c = col/3*3;
        for(int i=r;i<r+3;i++){
            for(int j=c;j<c+3;j++){
                if(i== row && j == col) continue;
                if(board[i][j] == ele) return false;
            }
        }
        return true;
    }
    void solve(int row, int col,vector<vector<char>>& board){
        if(ans) return;
        if(col == 9){
            row++;
            col = 0;
        }
        if(row == 9){
            ans = true;
            return;
        }
        if(board[row][col] == '.'){
            for(int i=1;i<=9;i++){
                if(isvalid(i+'0',row,col,board)){
                    board[row][col] = i+'0';
                    solve(row,col+1,board);
                    if(!ans) board[row][col] = '.'; // backtraking
                }
            }
        }else   solve(row,col+1,board); 
    }
    void solveSudoku(vector<vector<char>>& board) {
        ans = false;
        solve(0,0,board);
    }
};