class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        vector<vector<char>> board(3,vector<char>(3,' '));

            for(int i = 0; i < moves.size(); i++) {
                int row = moves[i][0];
                int col = moves[i][1];

                if(i % 2 == 0) {
                    board[row][col] =  'X';
                } else {
                    board[row][col] =  'O';
                }

                for(int r = 0;r<3;r++)
                {
                    if(board[r][0] == 'X' &&board[r][1] =='X'&& board[r][2] =='X')
                    {
                         return "A";
                    }

                     if(board[r][0] == 'O' &&board[r][1] =='O'&& board[r][2] =='O')
                    {
                         return "B";
                    }
                }

                for(int c = 0;c<3;c++)
                {
                    if(board[0][c] == 'X' &&board[1][c] =='X'&& board[2][c] =='X')
                    {
                         return "A";
                    }

                     if(board[0][c] == 'O' &&board[1][c] =='O'&& board[2][c] =='O')
                    {
                         return "B";
                    }
                }
                if(board[0][2] == 'X' &&
                    board[1][1] == 'X' &&
                    board[2][0] == 'X') {
                        return "A";
                    }

                    if(board[0][2] == 'O' &&
                        board[1][1] == 'O' &&
                        board[2][0] == 'O') {
                            return "B";
                        }
                    if(board[0][0] == 'X' &&
   board[1][1] == 'X' &&
   board[2][2] == 'X') {
    return "A";
}

if(board[0][0] == 'O' &&
   board[1][1] == 'O' &&
   board[2][2] == 'O') {
    return "B";
}
                }
                if(moves.size() == 9)
                return "Draw";

                return "Pending";
            }
};