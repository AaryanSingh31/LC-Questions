class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        unordered_map<char, vector<int>> mp1, mp2;
        for(int i = 0; i < s.size(); i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        for(auto [ch, v1] : mp1){
            auto &v2 = mp2[ch];

            for(int i = 0; i < v1.size(); i++){
                ans += abs(v1[i]-v2[i]);
            }
        }
        return ans;
    }
};