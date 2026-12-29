class Solution {
public:
    int count = 0;
    bool isSafePosition(int row, int col, vector<vector<int>>& chcessBoard){
        int r = row-1;
        // checking the upward direction
        while(r >= 0){
            if(chcessBoard[r][col] == 1) return false; // can't place
            r--;
        }
        // checking the left upward diagonal
        r = row-1;
        int c = col-1;
        while(r>=0 && c >=0){
            if(chcessBoard[r][c] == 1) return false; // can't place
            r--;
            c--;
        }
        // checking the right upward diagonal
        r = row-1;
        c = col+1;
        while(r>=0 && c < chcessBoard.size()){
            if(chcessBoard[r][c] == 1) return false; // can't place
            r--;
            c++;
        }
        return true; // safe position

    }
    void solveChess(int idx,vector<vector<int>>& chcessBoard,int& n){
        if(idx == n){ // got a solution
            count++;
            return;
        }
        for(int j=0;j<n;j++){ // traversing for placing the queen
            if(isSafePosition(idx,j,chcessBoard)){
                chcessBoard[idx][j] = 1; // placing the queen
                solveChess(idx+1,chcessBoard,n); // recursion to check in next row
                chcessBoard[idx][j] = 0; // backtracking
            }
        }
    }
    int totalNQueens(int n) {
        vector<vector<int>> chcessBoard(n,vector<int>(n,0));
        solveChess(0,chcessBoard,n);
        return count;
    }
};