class Solution {
public:
    vector<string> ans;
    string str = "";
    void backtracking(int idx)  {
        if(str.size() == idx) {
            ans.push_back(str);
            return;
        }
        if(str.empty() || str.back() == '1') {
            str.push_back('0');
            backtracking(idx);
            str.pop_back();
        } 
        str.push_back('1');
        backtracking(idx);
        str.pop_back();
    }
    vector<string> validStrings(int n) {
        backtracking(n);
        return ans;
    }
};