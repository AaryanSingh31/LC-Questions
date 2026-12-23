class Solution {
public:
    vector<vector<int>> dirn = {{0,1},{1,0},{0,-1}, {-1, 0}};
    void dfs(int i, int j, vector<vector<char>>& grid, int m, int n){
        grid[i][j] = '0';

        for(auto &it : dirn){
            int n_i = i + it[0];
            int n_j = j + it[1];

            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && grid[n_i][n_j] == '1'){
                dfs(n_i, n_j, grid, m, n);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int cnt = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == '1'){
                    dfs(i,j,grid, m, n);
                    cnt++;
                }        
            }
        }
        return cnt;
    }
};