class Solution {
public:
    int minimumSum(vector<int>& nums) {
        vector<int> suffix = nums;
        for(int i = nums.size()-2;i>=0;i--) {
            suffix[i] = min(suffix[i],suffix[i+1]);
        }
        int minsofar = nums[0];
        int ans = INT_MAX;
        for(int i = 1;i<nums.size()-1;i++) {
            if(nums[i]>minsofar && nums[i]>suffix[i+1]) {
                ans = min(ans,minsofar+nums[i]+suffix[i+1]);
            }
            minsofar = min(minsofar,nums[i]);
        } 
        if(ans == INT_MAX) return -1;
        return ans;
    }
};