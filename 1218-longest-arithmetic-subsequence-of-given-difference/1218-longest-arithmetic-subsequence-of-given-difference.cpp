class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int,int> mp;
        vector<int> dp(arr.size(),1);
        int ans = 1;
        for(int i = 0;i<arr.size();i++) {
            if(mp.find(arr[i]) != mp.end()) {
                dp[i] = max(dp[mp[arr[i]]],dp[i]);
            }
            if(mp.find(arr[i]-difference) != mp.end()) {
                dp[i] = max(dp[i],dp[mp[arr[i]-difference]] + 1);
            }
            mp[arr[i]] = i;
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};