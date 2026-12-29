class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> inDeg(n,0), outDeg(n,0);
        for(auto &it : edges){
            inDeg[it[1]]++;
            outDeg[it[0]]++;
        }
        vector<int> ans;
        for(int i = 0; i < n; i++){
            if(inDeg[i] == 0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};