class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        if(k > nums.size()) return -1;
        priority_queue<int> pq;
        int maxi = INT_MIN;
        for(int i = nums.size()-1-k;i>=0;i--) {
            pq.push(nums[i+k]);
            maxi = max(maxi,nums[i]+pq.top());
        } 
        return maxi;
    }
};