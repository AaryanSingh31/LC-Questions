class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x] == x) return x;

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
    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.resize(n, 0);

        //parent DSU initialisation
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
        for(auto &vec : edges){
            int a = vec[0];
            int b = vec[1];

            if(find(a) != find(b)){
                Union(a, b);
            }
        }
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++){
            int parent = find(i);
            mp[parent]++;
        }

        long long res = 0, remMoves = n;
        for(auto &it : mp){
            res += it.second * (remMoves-it.second);
            remMoves -= it.second;
        }
        return res;
    }
};