class Solution {
public:
    int numSplits(string s) {

        vector<int> freq(26,0);
        vector<int> prefix(s.size());
        vector<int> suffix(s.size());

        int ans = 0;
        int count = 0;
        
        for(int i = 0;i<s.size();i++) {
            freq[s[i]-'a']++;
            if(freq[s[i]-'a'] == 1) count++;
            prefix[i] = count;
        }

        freq = vector<int>(26,0);
        count = 0;

        for(int i = s.size()-1;i>=0;i--) {
            freq[s[i]-'a']++;
            if(freq[s[i]-'a'] == 1) count++;
            suffix[i] = count;
        }

        for(int i = 0; i < s.size() - 1; i++) {
            if(prefix[i] == suffix[i+1]) ans++;
        }
        
        return ans;
    }
};