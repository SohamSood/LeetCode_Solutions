class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<long long,long long> mp;
        long long sum = 0;
        long long ans = LLONG_MIN;
        for(int i = 0;i<nums.size();i++) {
            sum+=nums[i];
            if(mp.find(nums[i] -k) != mp.end()) {
                ans = max(ans,sum - mp[nums[i]-k]);
            }
            if(mp.find(nums[i] +k) != mp.end()) {
                ans = max(ans,sum - mp[nums[i]+k]);
            }
            if(mp.find(nums[i]) == mp.end())  {
                mp[nums[i]] = sum - nums[i];
                continue;
            }
            mp[nums[i]] = min(mp[nums[i]], sum - nums[i]);
        }
        return ans == LLONG_MIN ? 0 : ans;
    }
};