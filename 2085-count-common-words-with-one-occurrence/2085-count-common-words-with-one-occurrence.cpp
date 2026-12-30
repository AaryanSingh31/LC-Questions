class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int cnt = 0;
        unordered_map<string, int> mp1, mp2;
        for(int i = 0; i < words1.size(); i++){
            mp1[words1[i]]++;
        }
        for(int i = 0; i < words2.size(); i++){
            mp2[words2[i]]++;
        }
        for(auto &it : mp1){
            if(mp2[it.first] == 1 && it.second == 1){
                cnt++;
            }
        }
        return cnt;
    }
};