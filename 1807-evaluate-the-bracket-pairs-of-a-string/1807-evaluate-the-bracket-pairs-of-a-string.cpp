class Solution {
public:
    string ans = "";
    unordered_map<string,string> mp;

    void getval(string& s,int& i) {
        string str = "";
        while(i<s.size() && s[i] != ')') {
            str.push_back(s[i]);
            i++;
        }
        if(mp.find(str)!=mp.end()) {
            for(char c:mp[str]) ans.push_back(c);
        } else {
            ans.push_back('?');
        }
    }
    string evaluate(string s, vector<vector<string>>& knowledge) {
        for(int i = 0;i<knowledge.size();i++) {
            mp[knowledge[i][0]] = knowledge[i][1];
        }
        for(int i = 0;i<s.size();i++) {
            if(s[i] =='(') getval(s,++i);
            else ans.push_back(s[i]);
        }
        return ans;
    }
};