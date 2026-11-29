class Solution {
public:
    void solve(int n, string &tiles, vector<bool> &used, unordered_set<string> &res, string &curr){
        res.insert(curr);

        for(int i = 0; i < n; i++){
            if(used[i]) continue;

            used[i] = true;
            curr.push_back(tiles[i]);
            solve(n, tiles, used, res, curr);

            curr.pop_back();
            used[i] = false;
    
        }
    }
    int numTilePossibilities(string tiles) {
        int n = tiles.size();
        vector<bool> used(n, false);
        unordered_set<string> res;
        string curr = "";
        solve(n, tiles, used, res, curr);

        return (int)res.size()-1;
    }
};