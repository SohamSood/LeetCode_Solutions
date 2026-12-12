class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi = abs(nums[0]);
        int maxi2 = -1;
        for(int i = 1;i<nums.size();i++) {
            nums[i] = abs(nums[i]);
            if(nums[i] > maxi) {
                maxi2 = maxi;
                maxi = nums[i];
                continue;
            } 
            if(nums[i]>maxi2) {
                maxi2 = nums[i];
            }
        }
        return 1LL*maxi*maxi2*1e5;
    }
};