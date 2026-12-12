class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n+1);

        for(auto &e : times){
            int u = e[0];
            int v = e[1];
            int w = e[2];

            adj[u].push_back({v, w});
        }
        vector<int> res(n+1, INT_MAX);
        res[k] = 0;

        priority_queue<pair<int, int>, 
        vector<pair<int, int>>, 
        greater<pair<int, int>>> pq;

        pq.push({0, k});

        while(!pq.empty()){
            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if(d > res[node]) continue;

            for(auto &vec : adj[node]){
                int adjNode = vec.first;
                int dist = vec.second;

                if(d + dist < res[adjNode]){
                    res[adjNode] = d + dist;
                    pq.push({d+dist, adjNode});
                }
            }
        }
        int maxi = *max_element(res.begin()+1, res.end());

        if(maxi == INT_MAX) return -1;
        return maxi;
    }
};