class Solution {
public:
    void dfs(int u, vector<vector<int>> &adj, vector<bool> &visited){
        visited[u] = true;

        for(auto &v : adj[u]){
            if(!visited[v]){
                dfs(v, adj, visited);
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);

        for(auto &vec : edges){
            int u = vec[0];
            int v = vec[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> visited(n, false);

        dfs(source, adj, visited);

        return visited[destination];
    }
};