class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1},{1,0},{0,-1},{-1,0}
    };
    typedef pair<int, int> P;
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<P> q;

        int fresh = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }
        if(fresh == 0) return 0;
        int minutes = -1; // We always get +1 level from the actual level in bfs due to que so taking the varible -1 instead of 0 to get the correct lvl count

        //doing multi source bfs
        while(!q.empty()){
            int size = q.size();

            while(size--){
                pair<int, int> p = q.front();
                q.pop();
                int i = p.first;
                int j = p.second;

                for(auto &it : dirn){
                    int i_ = i + it[0];
                    int j_ = j + it[1];

                    if(i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && grid[i_][j_] == 1){
                        grid[i_][j_] = 2;
                        fresh--;
                        q.push({i_, j_});
                    }
                }
            }
            minutes++;
        }
        return fresh == 0 ? minutes : -1;;
    }
};