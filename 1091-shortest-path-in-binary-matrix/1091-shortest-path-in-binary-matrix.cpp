class Solution {
public:
    vector<vector<int>> dirn = {
        {0, 1},
        {1, 0},
        {-1, 0},
        {0, -1},
        {1, 1},
        {-1, -1},
        {-1, 1},
        {1, -1}
    };
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;

        int cnt = 0;
        queue<pair<int, int>> q;
        q.push({0, 0});
        grid[0][0] = 1;
        while(!q.empty()){
            int size = q.size();
            while(size--){
                int i = q.front().first;
                int j = q.front().second;
                q.pop();
                if(i == n-1 && j == n-1) return cnt+1;
                for(auto &it : dirn){
                    int n_i = i + it[0];
                    int n_j = j + it[1];

                    if(n_i >= 0 && n_i < n && n_j >= 0 && n_j < n && grid[n_i][n_j] == 0){
                        grid[n_i][n_j] = 1;
                        q.push({n_i, n_j});
                    }
                }
            }
            cnt++;
        }
        return -1;
    }
};