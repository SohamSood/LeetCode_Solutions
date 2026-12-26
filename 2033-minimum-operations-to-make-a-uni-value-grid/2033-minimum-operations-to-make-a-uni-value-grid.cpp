class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int> myarr;
        for(int i = 0;i<grid.size();i++) {
            for(int x:grid[i]) myarr.push_back(x);
        }
        sort(myarr.begin(), myarr.end());
        int median = myarr[myarr.size()/2];
        int cost = 0;
        for(int k:myarr) {
            int diff = abs(median - k);
            if(diff % x != 0) return -1;
            cost += diff/x;
        }
        return cost;
    }
};