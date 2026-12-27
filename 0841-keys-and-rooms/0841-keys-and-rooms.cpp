class Solution {
public:
    void dfs(int u, vector<vector<int>>& rooms, vector<bool> &visited){
        visited[u] = true;

        for(auto &v : rooms[u]){
            if(!visited[v]){
                dfs(v, rooms, visited);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int V = rooms.size();
        vector<bool>visited(V, false);

        dfs(0,rooms,visited);
        for(int i = 0; i < V; i++){
            if(!visited[i]){
                return false;
            }
        }
        return true;
    }
};