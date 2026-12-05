class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string ans = "";
        for(int i = 0; i < s.length(); i++){
            if(!st.empty() && (abs(s[i]-st.top()) == 1 || abs(s[i]-st.top()) == 25)){
                st.pop();            
            } else {
                st.push(s[i]);
            } 
        }    
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};