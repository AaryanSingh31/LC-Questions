class Solution {
public:
vector<vector<int>> dirn = {
    {0,1},{1,0},{0,-1},{-1,0}
};
    void dfs(int i, int j, int color, vector<vector<int>> &image, int m, int n, int orgColor){
        image[i][j] = -1;

        for(auto &it : dirn){
            int n_i = i+it[0];
            int n_j = j + it[1];

            if(n_i >= 0 && n_i < m && n_j >= 0 && n_j < n && image[n_i][n_j] == orgColor){
                dfs(n_i, n_j, color, image, m,n, orgColor);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size(), n = image[0].size();

        dfs(sr,sc,color,image,m,n, image[sr][sc]);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(image[i][j] == -1){
                    image[i][j] = color;
                }
            }
        }
        return image;
    }
};