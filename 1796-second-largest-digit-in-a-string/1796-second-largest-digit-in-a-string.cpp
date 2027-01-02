class Solution {
public:
    int secondHighest(string s) {
        int larg = -1, secLarg = -1;
        for(int i = 0; i < s.length(); ++i){
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i]-'0' > larg){
                    secLarg = larg;
                    larg = s[i]-'0';
                    
                }else if(s[i]-'0' < larg && s[i]-'0' > secLarg){
                    secLarg = s[i]-'0';
                }
            }
        }
        return secLarg;
    }
};