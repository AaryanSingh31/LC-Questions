class Solution {
public:
    bool dfs(unordered_map<int, vector<int>> &adj, vector<bool> &visited, int u, int n, stack<int> &st, vector<bool> &pathVisited){
        visited[u] = true;
        pathVisited[u] = true;
        for(auto &v : adj[u]){
            if(!visited[v] && dfs(adj, visited, v, n, st, pathVisited)){
                return true; //cycle detected
            }else if(pathVisited[v]){
                return true; //cycle detected
            }
        }
        pathVisited[u] = false;
        st.push(u);

        return false;
    }
    vector<int> findOrder(int n, vector<vector<int>>& nums) {
        unordered_map<int, vector<int>> adj;
        vector<bool> visited(n, false);
        vector<bool> pathVisited(n, false);
        stack<int> st;
        vector<int> ans;
        for(auto &vec : nums){
            int a = vec[0];
            int b = vec[1];

            //b-->a relation
            adj[b].push_back(a);
        }
        for(int i = 0; i < n; i++){
            if(!visited[i] && dfs(adj, visited, i, n, st, pathVisited)){
                return {};
            }
        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }
};