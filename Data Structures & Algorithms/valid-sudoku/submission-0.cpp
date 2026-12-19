class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //check all rows 
        //check all columns 
        //check all 3x3 grids

        //checking rows
        for(int row=0;row<board.size();row++){
            vector<bool> visited(9,false);
            for(int j=0;j<board[0].size();j++){
                if(board[row][j] == '.') continue;
                if(visited[board[row][j]]) return false;
                visited[board[row][j]]= true;
            }
        }
        //checking columns
        for(int col=0;col<board.size();col++){
            vector<bool> visited(9,false);
            for(int j=0;j<board[0].size();j++){
                if(board[j][col] == '.') continue;
                if(visited[board[j][col]]) return false;
                visited[board[j][col]]= true;
            }
        }

        //check 3x3 matrix
        for(int i=0;i<board.size();i = i+3){
            
            for(int j=0;j<board[0].size();j = j+3){
                vector<bool> visited(9,false);
                for(int x = i;x<i+3;x++){
                    for(int y=j;y<j+3;y++){
                        if(board[x][y] == '.') continue;
                        if(visited[board[x][y]]) return false;
                        visited[board[x][y]]= true;
                    }
                }
            }
        }
        return true;
    }
};
