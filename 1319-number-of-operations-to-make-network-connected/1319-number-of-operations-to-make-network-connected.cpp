class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x] == x){
            return x;
        }
        return parent[x] = find(parent[x]);
    }
    void Union(int a, int b){
        a = find(a);
        b = find(b);

        if(rank[a] > rank[b]){
            parent[b] = a;
        }else if(rank[b] > rank[a]){
            parent[a] = b;
        }else {
            parent[b] = a;
            rank[a]++;
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n-1) return -1;

        parent.resize(n);
        rank.resize(n, 0);
        //initital dsu formation
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        int components = n;
        for(auto &vec : connections){
            if(find(vec[0]) != find(vec[1])){
                Union(vec[0], vec[1]);
                components--;
            }
            
        }
        return components-1;
    }
};