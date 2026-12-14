class Solution {
public:
    vector<vector<int>> dirn = {
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };
    typedef pair<int, pair<int, int>> P;
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<int>> res(m, vector<int>(n, INT_MAX));
        priority_queue<P, vector<P>, greater<P>> pq;

        res[0][0] = 0;
        pq.push({0,{0,0}});

        while(!pq.empty()){
            auto cur = pq.top();
            pq.pop();
            
            int dif = cur.first;
            int i = cur.second.first;
            int j = cur.second.second;

            if(dif > res[i][j]) continue;

            for(auto &it : dirn){
                int n_i = i + it[0];
                int n_j = j + it[1];

                if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n){
                    int absDif = abs(heights[i][j] - heights[n_i][n_j]);
                    int maxDif = max(absDif, dif);

                    if(res[n_i][n_j] > maxDif){
                        res[n_i][n_j] = maxDif;
                        pq.push({maxDif, {n_i, n_j}});
                    }
                }
            }
        }
        return res[m-1][n-1];
    }
};