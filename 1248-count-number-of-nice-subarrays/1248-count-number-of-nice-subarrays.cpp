class Solution {
public:
    int fxn(vector<int>& nums,int k) {
        int count = 0;
        int start = 0;
        int ans = 0;
        for(int end = 0;end<nums.size();end++) {
            if(nums[end] % 2 == 1) count++;
            while(start <= end && count > k) {
                if(nums[start] % 2 == 1) count--;
                start++;
            }
            ans += end - start + 1;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return fxn(nums,k) - fxn(nums,k-1);
    }
};