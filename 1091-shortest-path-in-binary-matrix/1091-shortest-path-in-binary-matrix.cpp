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

    typedef pair<int, pair<int, int>> P;


    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;

        vector<vector<int>> res(n, vector<int>(n, INT_MAX));
        queue<P> q;
        q.push({0, {0,0}}); //distance from source to destination and indices of destination
        res[0][0] = 0;
        grid[0][0] = 1;

        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto curr = q.front();
                q.pop();

                int d = curr.first;
                int i = curr.second.first;
                int j = curr.second.second;

                // Ignore an outdated entry
                if (d > res[i][j]) {
                    continue;
                }

                for(auto &it : dirn){
                    int n_i = i + it[0];
                    int n_j = j + it[1];

                    if(n_i >= 0 && n_i < n && n_j >= 0 && n_j < n && grid[n_i][n_j] == 0 && (d + 1) < res[n_i][n_j]){
                        res[n_i][n_j] = d+1;
                        grid[n_i][n_j] = 1;
                        q.push({d+1, {n_i, n_j}});
                    }
                }
            }
            
        }
        return res[n-1][n-1] == INT_MAX ? -1 : res[n-1][n-1]+1;
    }
};