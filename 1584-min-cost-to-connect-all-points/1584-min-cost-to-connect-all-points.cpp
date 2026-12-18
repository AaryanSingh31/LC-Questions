class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V = points.size();

        //making adjacency list .. connection of every point with each other.. and then finding the mst
        vector<vector<pair<int, int>>> adj(V);
        for(int i = 0; i < V; i++){
            for(int j = i+1; j < V; j++){

                int dist = abs(points[i][0]-points[j][0]) + abs(points[i][1]-points[j][1]);
                adj[i].push_back({j, dist});
                adj[j].push_back({i, dist}); //creating weighted unordered graph
            }
        }
        //Using the Prim's Algo on adj and finding the least cost
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<bool> visited(V, false);
        pq.push({0, 0});
        int sum = 0;

        while(!pq.empty()){
            auto [wt, node] = pq.top();
            pq.pop();
            if(visited[node]) continue;
            visited[node] = true;
            sum += wt;

            //visiting neighbours of node node
            for(auto &it : adj[node]){
                int neighNode = it.first;
                int w = it.second;

                if(!visited[neighNode]){
                    pq.push({w, neighNode});
                }
            }
        }
        return sum;
    }
};