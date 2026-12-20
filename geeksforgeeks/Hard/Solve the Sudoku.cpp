class Solution {
  public:
    void solveSudoku(vector<vector<int>> &board) {
        solve(board);
    }
    bool solve(vector<vector<int>>&board){
        for(int i =0; i< board.size();i++){
            for(int j = 0 ; j<board[0].size();j++){
                if(board[i][j]==0){
            for(char c = 1; c<= 9;c++){
                  if(isValid(board,i,j,c)){
                      board[i][j]=c;
                      if(solve(board)== true)
                          return true;
                      else
                          board[i][j]=0;                  
              }
            }
            return false;
        }
    }
  }
    return true;
 }
  bool isValid(vector<vector<int>>& board,int row, int col,char c ){
      for(int i=0; i < 9; i++){
        if(board[i][col]==c)
             return false;
        if(board[row][i]==c)
             return false;
        if(board[3*(row/3)+i/3]
                [3*(col/3)+i % 3]==c)
                 return false ;
      }
      return true;
   }
};  