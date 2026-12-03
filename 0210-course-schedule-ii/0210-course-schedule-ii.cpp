class Solution {
public:
    vector<int> bfsTopoSort(unordered_map<int, vector<int>> &adj, vector<int> &inDeg, int n){
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(inDeg[i] == 0){
                q.push(i);
            }
        }    
            vector<int> res;
            int cnt = 0;

            while(!q.empty()){
                int u = q.front();
                q.pop();

                res.push_back(u);
                cnt++;

                for(auto & v : adj[u]){
                    inDeg[v]--;
                    if(inDeg[v] == 0){
                        q.push(v);
                    }
                }
            }
            if(cnt == n){
                return res;
            }else {
                return {};
            }
        }
    vector<int> findOrder(int n, vector<vector<int>>& nums) {
        unordered_map<int, vector<int>> adj;
        vector<int> inDeg(n, 0);
        stack<int> st;
        vector<int> ans;

        for(auto &vec : nums){
            int a = vec[0];
            int b = vec[1];

            //b-->a relation
            adj[b].push_back(a);
            inDeg[a]++; // Arrow is going b to a, So inDeg aur a Will be increased.
        }
        return bfsTopoSort(adj, inDeg, n);
    }
};