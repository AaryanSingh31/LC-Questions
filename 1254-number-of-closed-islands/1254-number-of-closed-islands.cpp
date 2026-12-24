class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1},{1,0},{-1,0},{0,-1}
    };
    bool bfs(int i, int j, vector<vector<int>> &grid, int m, int n){
        bool isValid = true;
        if(i == 0 || i == m-1 || j == 0 || j == n-1) isValid = false;
        queue<pair<int, int>> q;
        q.push({i,j});
        grid[i][j] = 1;
        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            if(x == 0 || x == m-1 || y == 0 || y == n-1){
                isValid = false;
            }
            for(auto &it : dirn){
                int ni = x + it[0];
                int nj = y + it[1];

                if(ni >= 0 && ni < m && nj >= 0 && nj < n && grid[ni][nj] == 0){
                    grid[ni][nj] = 1;
                    q.push({ni,nj});
                }
            }
        }
        
        return isValid;
    }
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int cnt = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 0){
                    if(bfs(i,j,grid, m,n)){
                        cnt++;
                    }
                }
            }
        }
        return cnt;
    }
};