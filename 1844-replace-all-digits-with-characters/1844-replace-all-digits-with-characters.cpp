class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i = 1; i < n; i++){
            if(s[i] <= '9' && s[i] >= '0'){
                int num = s[i-1]-'a' + s[i]-'0';
                char numi = num + 'a';
                s[i] = numi;
            }
        }
        return s;
    }
};