class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1}, {1,0}, {0,-1}, {-1,0}
    };
    void bfs(vector<vector<int>>& land, int i, int j, int &r2, int &c2, int m, int n){
        queue<pair<int, int>> q;
        q.push({i,j});
        land[i][j]=0;

        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();

            r2 = max(r2, x);
            c2 = max(c2, y);

            for(auto & it : dirn){
                int i_ = x + it[0];
                int j_ = y + it[1];

                if(i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && land[i_][j_] == 1){
                    land[i_][j_] = 0;
                    q.push({i_, j_});
                }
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

                    bfs(land, i, j, r2, c2, m, n);
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        return ans;
    }
};