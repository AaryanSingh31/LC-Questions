class Solution {
public:
    void compSort(vector<int> &comp, string &s){
        vector<char> chars;
        for(int &idx : comp){
            chars.push_back(s[idx]);
        }
        sort(chars.begin(), chars.end());
        sort(comp.begin(), comp.end());
        for(int i = 0; i < comp.size(); i++){
            s[comp[i]] = chars[i];
        }
    }
    void dfs(unordered_map<int, vector<int>> &adj, vector<bool> &visited, vector<int> &comp, int u){
        visited[u] = true;
        comp.push_back(u);
        for(auto &v : adj[u]){
            if(!visited[v]){
                dfs(adj, visited, comp, v);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        unordered_map<int, vector<int>> adj;

        for(int i = 0; i < pairs.size(); i++){
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);
        
        for(int i = 0; i < n; i++){
            vector<int> comp;
            if(!visited[i]){
                dfs(adj, visited, comp, i);
                compSort(comp, s);
            }
        }
        return s;
    }
};