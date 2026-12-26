class Solution {
public:
    vector<int> relocateMarbles(vector<int>& nums, vector<int>& moveFrom, vector<int>& moveTo) {
        set<int> st;
        for(int x:nums) st.insert(x);
        for(int i = 0;i<moveTo.size();i++) {
            st.erase(moveFrom[i]);
            st.insert(moveTo[i]);
        } 
        nums.clear();
        for(int x:st) nums.push_back(x);
        return nums;
    }
};