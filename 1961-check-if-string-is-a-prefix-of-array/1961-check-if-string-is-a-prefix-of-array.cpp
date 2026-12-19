class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool isPr = true;
        string str="";
        for(int i = 0; i < words.size(); i++){
            str += words[i];
            if(str == s) return true;
        }
        return false;
    }
};