class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length(), n = sub.length();
        unordered_map<char, unordered_set<char>> mp;
        for(auto &mapp : mappings){
            char from = mapp[0];
            char to = mapp[1];
            mp[from].insert(to);
        }
        for(int i = 0; i <= m-n; i++){
            bool flag = true;
            for(int j = 0; j < n; j++){
                char ch1 = s[i+j], ch2 = sub[j];
                if(ch1 != ch2 && !mp[ch2].count(ch1)){
                    flag = false;
                    break;
                }
            }
            if(flag) return true;
        }
        return false;
    }
};