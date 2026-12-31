class Solution {
public:
    vector<vector<int>> ans;
    void dfs(int u, vector<vector<int>> &graph, vector<int> &temp, int n, vector<bool> &visited){
        temp.push_back(u); //push the current node to temp
        if(u == n-1){ //if current char is the destination
            ans.push_back(temp); // fill the ans
            temp.pop_back(); //remove the destination no from temp
            return;
        }
        visited[u] = true; //visit mark
        for(auto &v : graph[u]){
            if(!visited[v]){
                dfs(v, graph, temp,n, visited); //call the dfs
            }
        }
        temp.pop_back(); //after writing the ans and giving control to the parent that means you have visited all the dfs and reached to the ans so pop the result
        visited[u] = false; //mark the current node as false for future traversal
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> temp;
        vector<bool> visited(V, false);
        dfs(0,graph, temp, V,visited);
        return ans;
    }
};