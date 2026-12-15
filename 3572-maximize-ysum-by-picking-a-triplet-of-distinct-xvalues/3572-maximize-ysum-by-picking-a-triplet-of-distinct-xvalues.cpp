class Solution {
public:
    int maxSumDistinctTriplet(vector<int>& x, vector<int>& y) {
        
        unordered_map<int,int> mp;

        for(int i = 0;i<x.size();i++) {
            mp[x[i]] = max(mp[x[i]],y[i]);
        }

        int first = INT_MIN, second = INT_MIN, third = INT_MIN;
        for(auto& i : mp) {
            int x = i.second;
            if(x > first) {
                third = second;
                second = first;
                first = x;
            }
            else if(x > second) {
                third = second;
                second = x;
            }
            else if(x > third) {
                third = x;
            }
        }
        return third == INT_MIN ? -1 : first+second+third; 
    }
};