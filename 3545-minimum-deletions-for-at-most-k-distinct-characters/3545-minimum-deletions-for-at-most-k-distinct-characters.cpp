class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for(char &ch : s){
            freq[ch-'a']++;
        }
        auto comp = [](auto &a, auto &b){
            return a > b;
        };
        int ans  = 0;
        sort(freq.begin(), freq.end(), comp); //or i could use greater<int>()
        while(freq.size() > k && !freq.empty()){
            ans += freq.back();
            freq.pop_back();
        }
        return ans;
    }
};