class Solution {
public:
    int up_bound(int x, vector<vector<int>>& nums) {
        int left = 0;
        int right = nums.size() - 1;
        int ans = 0;
        while(left <= right) {
            int mid = left + (right-left)/2;
            if(nums[mid][0] <= x) {
                ans = nums[mid][1];
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        sort(items.begin(),items.end(),[](const auto& a, const auto& b) {
            if(a[0]!=b[0]) {
                return  a[0]<b[0];
            }
            return a[1]>b[1];
        });
        for(int i = 1;i<items.size();i++){
            items[i][1] = max(items[i][1],items[i-1][1]);
        }
        vector<int> ans;

        for(int x:queries) {
            ans.push_back(up_bound(x,items));
        }
        
        return ans;
    }
};