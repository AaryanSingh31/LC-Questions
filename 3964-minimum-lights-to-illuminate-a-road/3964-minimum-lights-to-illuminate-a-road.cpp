class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        vector<bool> lighted(n, false);
        for(int i = 0; i < n; i++){
            int v = lights[i];
            if(v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r+1]--;
            }
        }
        int active = 0;
        for(int i = 0; i < n; i++){
            active += diff[i];
            lighted[i] = (active > 0);
        }
        int cnt = 0;
        int i = 0;
        while(i < n){
            if(i < n-2 && lighted[i] == false && lighted[i+1] == false && lighted[i+2] == false){
                cnt++;
                i += 3;
            }else if(i < n-1 && lighted[i] == false && lighted[i+1] == false){
                cnt++;
                i += 2;
            }else if(i < n && lighted[i] == false){
                cnt++;
                i++;
            }else {
                i++;
            }
        }
        return cnt;
    }
};