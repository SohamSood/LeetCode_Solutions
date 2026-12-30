class Solution {
public:
    int longestIdealString(string s, int k) {
        vector<int> freq(27,0);
        int ans = 0;
        for(int curr:s) {
            curr = curr - 'a';
            for(int i = 0;i<=k;i++) {
                freq[curr] = max(freq[curr],freq[min(25,curr+i)]);
                freq[curr] = max(freq[curr],freq[max(0,curr-i)]);
            }
            freq[curr]++;
            ans = max(ans,freq[curr]);
        } 
        return ans;
    }
};