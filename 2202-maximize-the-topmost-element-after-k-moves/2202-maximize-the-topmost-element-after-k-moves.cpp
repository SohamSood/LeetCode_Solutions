class Solution {
public:
    int maximumTop(vector<int>& nums, int k) {
        if(k == 0) return nums[0];
        if(k%2 == 1 && nums.size()==1) return -1;
        int maxelement = -1;
        for(int i = 0; i < min((int)nums.size(), k-1);i++) {
            maxelement = max(maxelement,nums[i]);
        }
        if(k < nums.size()) {
            maxelement = max(maxelement, nums[k]);
        }
        return maxelement;
    }
};