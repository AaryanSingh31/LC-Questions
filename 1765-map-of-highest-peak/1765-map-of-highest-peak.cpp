class Solution {
public:
    vector<vector<int>> dirn = {
        {0,1}, {1,0}, {0,-1}, {-1, 0}
    };
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m = isWater.size();
        int n = isWater[0].size();
        
        queue<pair<int, int>> q;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(isWater[i][j] == 1){
                    isWater[i][j] = 0; 
                    q.push({i, j});
                }else {
                    isWater[i][j] = -1;
                }
            }
        }
        while(!q.empty()){
            int size = q.size();
            while(size--){
                pair<int, int> p = q.front();
                q.pop();

                int i = p.first;
                int j = p.second;

                for(auto &it : dirn){
                    int i_ = i + it[0];
                    int j_ = j + it[1];

                    if(i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && isWater[i_][j_] == -1){
                        isWater[i_][j_] = isWater[i][j] + 1;
                        q.push({i_, j_});
                    }
                }
            }
        }
        return isWater;
    }
};