class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1},{1,0},{-1,0},{0,-1}
    };
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> result(m, vector<int>(n, INT_MAX));

        deque<pair<int, int>> dq;
        result[0][0] = grid[0][0];

        dq.push_front({0,0}); //coordinate of the source

        while(!dq.empty()){
            auto[r,c] = dq.front();
            dq.pop_front();
            for(auto &dir : dirn){
                int newr = r + dir[0];
                int newc = c + dir[1];

                if(newr >= m || newr < 0 || newc >= n || newc < 0) continue; 
                if(result[r][c] + grid[newr][newc] < result[newr][newc]){
                    result[newr][newc] = result[r][c] + grid[newr][newc];

                    if(grid[newr][newc] == 0){
                        dq.push_front({newr, newc});
                    }else {
                        dq.push_back({newr, newc});
                    }
                }
            }
        }
        return health - result[m-1][n-1] >= 1;
    }
};