class Solution {
public:
    bool bfs(vector<vector<int>>& graph, vector<int> &color, int node, int curColor){

        queue<int> q;
        q.push(node);
        color[node] = curColor;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(auto &v:graph[u]){
                if(color[v] == color[u]){
                    return false;
                }
                else if(color[v] == -1){
                    color[v] = 1-color[u];
                    q.push(v);
                }
            }
        }  
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);
        for(int i = 0; i < n; i++){
            if(color[i] == -1 && !bfs(graph, color, i, 1)){
                return false;
            }
        }
        return true;
    }
};