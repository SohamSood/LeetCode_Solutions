class Solution {
public:
    string ans = "";
    vector<int> freq;
    void minfreq(string s,int no) {
        int currans = INT_MAX;
        for(char x:s) {
            currans = min(currans,freq[x-'a']);
        }
        for(char x:s) {
            freq[x-'a'] -= currans;
        }
        while(currans > 0) {
            currans--;
            ans.push_back(no+'0');
        }
    }
    string originalDigits(string s) {
        freq = vector<int>(26,0);
        for(char c:s) freq[c-'a']++;
        minfreq("zero", 0);
        minfreq("two", 2);
        minfreq("four", 4);
        minfreq("six", 6);
        minfreq("eight", 8);
        minfreq("three", 3);
        minfreq("five", 5);
        minfreq("seven", 7);
        minfreq("one", 1);
        minfreq("nine", 9);
        sort(ans.begin(),ans.end());
        return ans;
    }
};