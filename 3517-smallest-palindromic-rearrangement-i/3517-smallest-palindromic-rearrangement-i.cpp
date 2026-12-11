class Solution {
public:
    string smallestPalindrome(string s) {
        vector<int> freq(26,0);
        for(char a:s) freq[a-'a']++;
        int odd = -1;
        string ans = "";
        for(int i = 0;i<freq.size();i++) {
            if(freq[i]%2 != 0) odd = i;
            int currfreq = freq[i];
            currfreq = currfreq/2;
            while(currfreq>0) {
                ans.push_back(i+'a');
                currfreq--;
            }
        }
        int previdx = ans.size()-1;
        if(odd != -1) {
            ans.push_back(odd+'a');    
        }
        while(previdx>=0) {
            ans.push_back(ans[previdx--]);
        }
        return ans;
    }
};