class Solution {
public:

    int maximumLength(vector<int>& nums, int targetk) {
        int ans = 0;
        vector<int> freq(targetk,0);
        for(int k = 0;k<targetk;k++) {
            for(int x:nums){
                int curr = x%targetk;
                int compliment = (k - curr + targetk) % targetk;
                freq[curr] = max(freq[curr], freq[compliment] + 1);
                ans = max(ans,freq[curr]);
            }
            for(int i = 0;i<freq.size();i++) freq[i] = 0;
        }
        return ans;
    }
};