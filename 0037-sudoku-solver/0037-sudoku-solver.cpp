class Solution {
public:


 bool isvalid(vector<vector<char>>&board,int i,int j,char k){
                 
                 for(int l =0;l<9;l++){
                    if(board[i][l] == k) return 0;
                    if(board[l][j] ==k ) return 0;
                    int boxRow = 3 * (i / 3) + l / 3;
            int boxCol = 3 * (j / 3) + l % 3;
            if (board[boxRow][boxCol] == k) return false; // 3x3 box check
        }
        return true;

                 }



          bool x( vector<vector<char>>&board){
 for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]== '.'){
                     for( char k = '1' ;k<='9';k++){
                         if (isvalid(board,i,j,k)){
                             board[i][j] = k;
                             if(x(board)) return 1;
                             board[i][j] ='.';
                         }
                     }
                      return 0;
                }
            }
          }
           return 1;
          }      
 
    void solveSudoku(vector<vector<char>>& board) {
         x(board);
        
    }
};