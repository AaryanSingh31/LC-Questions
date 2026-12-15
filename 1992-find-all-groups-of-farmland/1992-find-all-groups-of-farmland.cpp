class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1}, {1,0}, {0,-1}, {-1,0}
    };
    void dfs(vector<vector<int>>& land, int i, int j, int &r2, int &c2, int m, int n){
        land[i][j] = 0;
        r2 = max(r2, i);
        c2 = max(c2, j);

        for(auto &it : dirn){
            int n_i = i + it[0];
            int n_j = j + it[1];
            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && land[n_i][n_j] == 1){
                dfs(land, n_i, n_j, r2, c2, m, n);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    int r1 = i, c1 = j;
                    int r2 = -1, c2 = -1;

                    dfs(land, i, j, r2, c2, m, n);
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        return ans;
    }
};