class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;
        for(auto &vec : edges){
            int u =  vec[0], v = vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int n = adj.size();
        for(auto &vec : adj){
            if(vec.second.size() == n-1){
                return vec.first;
            }
        }
        return -1;
    }
};