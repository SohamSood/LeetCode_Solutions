class Solution {
public:
    int reverse(int no) {
        int ans = 0;
        while(no!=0) {
            ans = ans*10+no%10;
            no = no/10;
        }
        return ans;
    }
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> st;
        for(int x:nums) {
            st.insert(x);
            st.insert(reverse(x));
        }
        return (int)st.size();
    }
};