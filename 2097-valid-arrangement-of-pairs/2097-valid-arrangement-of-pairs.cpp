class Solution {
public:
    void DFS(int u, unordered_map<int, vector<int>> &adj, stack<int> &st){
        //heirholzer algo dfs
        while(!adj[u].empty()){
            //find the neighbour Node
            int v = adj[u].back();
            //remove the current edge Because in Euler we travel each edge only once
            adj[u].pop_back();
            //dfs on neighbours
            DFS(v, adj, st);
        }
        st.push(u); //after pushing the children.. push the parent 
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        int V = pairs.size();
        
        unordered_map<int, int> inDeg, outDeg;
        //making adjacency list from the pairs array
        for(int i = 0; i < pairs.size(); i++){
            int u = pairs[i][0];
            int v = pairs[i][1];

            inDeg[v]++;
            outDeg[u]++;

            adj[u].push_back(v);
        }
        stack<int> st;
        int stNode = pairs[0][0];

        for(auto &it : outDeg){
            int node = it.first;

            if(outDeg[node] - inDeg[node] == 1){
                stNode = node;
            }
        }
            
        DFS(stNode, adj, st);

        vector<int> path;
        vector<vector<int>> ans;
        while(!st.empty()){
            path.push_back(st.top());
            st.pop();
        }
        for(int i = 0; i < path.size()-1; i++){
            ans.push_back({path[i], path[i+1]});
        }
        return ans;
    }
};