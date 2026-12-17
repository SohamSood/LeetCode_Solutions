class Solution {
public:
    long long minOperationsToMakeMedianK(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int mid = nums.size()/2;
        long long ans = abs((long long)nums[mid] - k);
        for(int i = 0; i < mid; i++) {
            if(nums[i] > k) ans += nums[i] - k;
        }
        for(int i = mid+1; i < nums.size(); i++) {
            if(nums[i] < k) ans += k - nums[i];
        }
        return ans;
    }
};