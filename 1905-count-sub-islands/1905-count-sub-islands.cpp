class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1},{1,0},{-1,0},{0,-1}
    };
    bool dfs(int i, int j, vector<vector<int>>& grid1, vector<vector<int>>& grid2, int m, int n){
        bool isValid = (grid1[i][j] == 1);//if grid1 is 1 then isValid is true else false
        grid2[i][j] = 0;

        for(auto &it : dirn){
            int n_i = i + it[0];
            int n_j = j + it[1];

            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && grid2[n_i][n_j] == 1){
                bool isChildValid = dfs(n_i, n_j, grid1, grid2, m,n);
                isValid = isValid && isChildValid;
            }
        }
        return isValid;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid1.size(), n = grid1[0].size();
        int ans = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid2[i][j] == 1 && dfs(i,j,grid1,grid2,m,n)){
                    ans++;
                }
            }
        }
        return ans;
    }
};