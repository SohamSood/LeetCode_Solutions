class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int,vector<int>> mp;
        for(int i = 0;i<nums.size();i++) {
            mp[nums[i]].push_back(i);
        }
        int mini = INT_MAX;
        for(auto& p:mp) {
            if(p.second.size()<3) continue;
            for(int i = 0;i<p.second.size()-2;i++) {
                mini = min(mini,(p.second[i+2]-p.second[i])*2);
            }
        }
        return mini == INT_MAX ? -1 : mini;
    }
};