class Solution {
public:
    void bfs(int n, vector<vector<int>>& isConnected, vector<bool> &visited, int u){
        visited[u] = true;
        queue<int> q;
        q.push(u);

        while(!q.empty()){
            int cur = q.front();
            q.pop();

            for(int v = 0; v < n; v++){
                if(!visited[v] && isConnected[u][v] == 1){
                    bfs(n, isConnected, visited, v);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int cnt = 0;
        vector<bool> visited(n, false);
        for(int i = 0; i < n; i++){
            if(!visited[i]){
                cnt++;
                bfs(n, isConnected, visited, i);
            }
           
        }
        return cnt;
    }
};