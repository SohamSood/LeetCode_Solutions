class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower, int upper) {
        vector<vector<int>> ans;
        
        sort(nums.begin(),nums.end());

        if(nums[0] > upper) {
            ans.push_back({lower, upper});
            return ans;
        }

        if(nums[0] > lower) ans.push_back({lower,min(upper,nums[0]-1)});

        for(int i = 1;i<nums.size();i++) {
            if(nums[i] < lower) continue;
            if(nums[i] == nums[i-1]) continue; 
            if(max(lower, nums[i-1]+1) <= min(upper, nums[i]-1)) {
                ans.push_back({max(lower,nums[i-1]+1),min(upper,nums[i]-1)});    
            } 
        }

        if(nums.back() < upper) ans.push_back({max(lower,nums.back()+1), upper});
        
        return ans;

    }
};