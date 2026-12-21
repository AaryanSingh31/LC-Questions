class Solution {
public:
    //Fn to find the diameter of an Directed Acyclic Graph
    int findDia(unordered_map<int, vector<int>> &adj, int V){
        vector<bool> visited(V, false);
        int lvl = -1;
        queue<int> q;
        q.push(0);
        visited[0] = true;
        int oneEnd = 0;
        while(!q.empty()){
            oneEnd = q.front();
            int n = q.size();
            while(n--){
                int u = q.front();
                q.pop();

                for(auto &v : adj[u]){
                    if(!visited[v]){
                        q.push(v);
                        visited[v] = true;
                    }
                }
            }
        }
        //Now finding the diameter from thr founded last node 
        visited.assign(V, false);
        visited[oneEnd] = true;

        q.push(oneEnd);
        while(!q.empty()){
            int size = q.size();

            while(size--){
                int u = q.front();
                q.pop();

                for(auto &v : adj[u]){
                    if(!visited[v]){
                        visited[v] = true;
                        q.push(v);
                    }
                }
            }
            lvl++;
        }
        return lvl;
    }
    //Fn to make adj list
    unordered_map<int, vector<int>> buildAdj(vector<vector<int>>& edges){
        unordered_map<int, vector<int>> mp;
        for(auto &vec : edges){
            int u = vec[0];
            int v = vec[1];

            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        return mp;
    }
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        unordered_map<int, vector<int>> adj1 = buildAdj(edges1);
        unordered_map<int, vector<int>> adj2 = buildAdj(edges2);
        
        int V1 = edges1.size() + 1;
        int V2 = edges2.size() + 1;

        int d1 = findDia(adj1, V1);
        int d2 = findDia(adj2, V2);
        int merge = ((d1+1)/2 + 1 + (d2+1)/2);
        return max({d1, d2, merge});
    }
};