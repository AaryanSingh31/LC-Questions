class Solution {
public:
    void dfs(int n, vector<vector<int>>& isConnected, vector<bool> &visited, int u){
        visited[u] = true;
        for(int v = 0; v < n; v++){
            if(!visited[v] && isConnected[u][v] == 1){
                dfs(n, isConnected, visited, v);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n+1, false);
        int cnt = 0;

        for(int i = 0; i < n; i++){
            if(!visited[i]){
                cnt++;
                dfs(n, isConnected, visited, i);
            }
           
        }
        return cnt;
    }
};