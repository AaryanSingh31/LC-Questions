class Solution {
public:
    bool topoSortCheck(unordered_map<int, vector<int>> &adj, vector<int> inDeg, int n){
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(inDeg[i] == 0) q.push(i);
        }
        int cnt = 0;
        while(!q.empty()){
            int cur = q.front();
            cnt++;
            q.pop();
            for(auto &v : adj[cur]){
                inDeg[v]--;
                if(inDeg[v] == 0) q.push(v);
            }
        }
        return (cnt == n);
    }
    bool canFinish(int n, vector<vector<int>>& nums) {
        unordered_map<int, vector<int>> adj;
        vector<int> inDeg(n, 0); //Kahn's Algo --> Topological Sort using BFS
        for(auto & vec : nums){
            int a = vec[0];
            int b = vec[1];

            //b --> a
            adj[b].push_back(a);
        }
        for(int u = 0; u < n; u++){
            for(int &v : adj[u]){
                inDeg[v]++;
            }
        }
        //Check if cycle exists using topological sort -> If cycle exists No topoSort exists
        return topoSortCheck(adj, inDeg, n);
    }
};