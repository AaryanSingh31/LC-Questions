class Solution {
public:
    int bfs(int i, int j, vector<vector<int>> &grid, int m, int n, vector<vector<int>> &dirn){
        int cnt = 0;
        queue<pair<int, int>> q;
        q.push({i,j});
        grid[i][j] = 0;
        while(!q.empty()){
            pair<int, int> p = q.front();
            q.pop();
            int x = p.first;
            int y = p.second;
            cnt++;
            for(auto &it : dirn){
                int ni = x+it[0];
                int nj = y+it[1];

                if(ni >= 0 && ni < m && nj >= 0 && nj < n && grid[ni][nj] == 1){
                    grid[ni][nj] = 0;
                    q.push({ni,nj});
                }
            }
        }
        return cnt;
    }
    int numEnclaves(vector<vector<int>>& grid) {
        vector<vector<int>> dirn = {
            {0,1},{1,0},{-1,0},{0,-1}
        };
        int m = grid.size();
        int n = grid[0].size();
        int cnt1 = 0;
        int visited1 = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j< n; j++){
                if(grid[i][j] == 1) cnt1++;    
            }
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if((i == 0 || i == m-1 || j == 0 || j == n-1) && grid[i][j] == 1){
                    visited1 += bfs(i,j,grid,m,n,dirn);
                }       
            }
        }
        return cnt1-visited1;
    }
};