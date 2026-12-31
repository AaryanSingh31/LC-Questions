class Solution {
public:
    vector<vector<int>> ans;
    void dfs(int u, vector<vector<int>> &graph, vector<int> &temp, int n, vector<bool> &visited){
        if(u == n-1){
            temp.push_back(u);
            ans.push_back(temp);
            return;
        }
        visited[u] = true;
        temp.push_back(u);
        for(auto &v : graph[u]){
            if(!visited[v]){
                dfs(v, graph, temp,n, visited);
                temp.pop_back();
                visited[v] = false;
            }
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> temp;
        vector<bool> visited(V, false);
        dfs(0,graph, temp, V,visited);

        return ans;
    }
};