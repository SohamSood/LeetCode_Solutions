class Solution {
public:
    int minOperations(vector<int>& nums) {
        int count = 0;
        for(int i = 0;i<nums.size()-2;i++) {
            if(nums[i]==0) {
                count++;
                nums[i] = !nums[i];
                nums[i+1] = !nums[i+1];
                nums[i+2] = !nums[i+2];
            }
        }
        if(nums.back() == 0 || nums[nums.size()-2] == 0) return -1;
        return count;
    }
};