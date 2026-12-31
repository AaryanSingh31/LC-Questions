class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        int m = roads.size();
        vector<int> deg(n, 0);
        vector<vector<int>> adj(n, vector<int>(n,0));
        for(auto &vec : roads){
            int i = vec[0];
            int j = vec[1];
            deg[i]++;
            deg[j]++;
            adj[i][j] = 1;
            adj[j][i] = 1;
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                int rank = deg[i]+deg[j];
                if(adj[i][j] == 1){
                    rank--;
                }
                ans = max(ans, rank);
            }
        }
        return ans;
    }
};