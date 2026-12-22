class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int n =  board.size();
        int m = board[0].size();
     
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               
                int live =0;
                int dead =0;
                for(int k =-1;k<2;k++){
                    for( int l =-1;l<2;l++){
                        if(k==0 && l ==0) continue;
                     int nx = i+k;
                     int ny = j+l;
                     if(nx>=0&& ny >=0 && nx < n && ny< m){
                           if(board[nx][ny] ==1 || board[nx][ny]  ==2) live ++;
                           else dead++;
                     }
                    }
                }
                if(! board[i][j] && live ==3 ) board[i][j] =3; // dead -> live 
                else  if(board[i][j]){
                    if( live < 2 || live > 3) board[i][j] =2; // live ->dead

                }
            }
        }
        for(int i=0;i<n;i++){
        for(int j=0;j< m;j++){
            if( board[i][j] ==2 ) board[i][j] =0;
            else if( board[i][j] ==3) board[i][j] =1;
        }
        }
    }
};