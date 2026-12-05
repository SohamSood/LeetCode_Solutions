class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i = 0;i<s.size();i++) {
            if(st.empty()) {
                st.push(s[i]);
                continue;
            }
            int diff = abs((st.top()-'a') - (s[i]-'a'));
            if(diff == 1 || diff == 25) st.pop();
            else st.push(s[i]);
        } 
        string ans = "";
        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};