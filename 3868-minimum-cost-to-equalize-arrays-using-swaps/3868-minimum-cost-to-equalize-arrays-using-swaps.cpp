class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        for(int x:nums1) mp[x]++;
        for(int x:nums2) mp[x]--;
        int cost = 0;
        for(auto& p : mp) {
            if(p.second % 2 != 0) {
                return -1;
            } 
            if(p.second > 0) cost += p.second/2;
        }
        return cost;
    }
};