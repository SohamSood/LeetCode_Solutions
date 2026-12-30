class Solution {
public:
    int ans = 0;
    void remove(string& s,int x,int first,int second) {
        stack<char> st;
        for(int i = 0;i<s.size();i++) {
            char a = s[i];
            if(st.empty()) {
                st.push(a);
                continue;
            }
            if(st.top() == first && a == second) {
                st.pop();
                ans+=x;
                continue;
            }
            st.push(a);
        }
        s = "";
        while(!st.empty()) {
            s.push_back(st.top());
            st.pop();
        }
        reverse(s.begin(),s.end());
    }
    int maximumGain(string s, int x, int y) {
        if(x>y) {
            remove(s,x,'a','b');
            remove(s,y,'b','a');
        } else {
            remove(s,y,'b','a');
            remove(s,x,'a','b');
        }
        return ans;
    }
};