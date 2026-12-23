class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1},{1,0},{-1,0},{0,-1}
    };
    int dfs(int i, int j, vector<vector<int>>& grid, int m,int n){
        grid[i][j] = 0;
        int curArea = 1;
        for(auto &it : dirn){
            int n_i = i + it[0];
            int n_j = j + it[1];

            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && grid[n_i][n_j] == 1){
                curArea += dfs(n_i, n_j, grid, m,n);
            }
        }
        return curArea;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxi = 0;
        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int cnt = 0;
                if(grid[i][j] == 1){
                   int cnt = dfs(i,j,grid,m,n);
                    maxi = max(maxi, cnt);
                }
            }
        }
        return maxi;
    }
};