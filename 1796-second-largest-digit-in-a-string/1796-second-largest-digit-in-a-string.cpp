class Solution {
public:
    int secondHighest(string s) {
        int larg = -1, secLarg = -1;
        for(int i = 0; i < s.length(); ++i){
            int d = s[i]-'0';
            if(s[i] >= '0' && s[i] <= '9'){
                if(d > larg){
                    secLarg = larg;
                    larg = d;
                    
                }else if(d < larg && d > secLarg){
                    secLarg = d;
                }
            }
        }
        return secLarg;
    }
};