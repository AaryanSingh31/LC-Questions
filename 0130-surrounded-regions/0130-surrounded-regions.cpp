class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& board, int m, int n, vector<vector<int>> &dirn){
        board[i][j] = 'N';

        for(auto & it : dirn){
            int n_i = i + it[0];
            int n_j = j + it[1];

            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && board[n_i][n_j] == 'O'){
                dfs(n_i, n_j, board, m,n, dirn);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        vector<vector<int>> dirn = {
            {0,1},{1,0},{-1,0},{0,-1}
        };
        int m = board.size(), n =  board[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if((i == 0 || i == m-1 || j == 0 || j == n-1) && board[i][j] == 'O'){
                    dfs(i,j,board,m,n, dirn);
                }
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'N'){
                    board[i][j] = 'O';
                }else board[i][j] = 'X';
            }
        }
    }
};