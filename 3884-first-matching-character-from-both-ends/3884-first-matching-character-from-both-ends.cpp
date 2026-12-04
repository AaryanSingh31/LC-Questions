class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int l = 0;
        for(int l = 0; l < n; l++){
            if(s[l] == s[n-l-1]){
                return l;
            }
        }
        return -1;
    }
};