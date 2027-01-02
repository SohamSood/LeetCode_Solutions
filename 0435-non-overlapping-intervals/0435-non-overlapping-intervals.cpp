class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) {
            if (a[0] != b[0]) return a[0] < b[0];
            return a[1] < b[1];
        });

        stack<pair<int,int>> st;

        for(int i = 0; i < intervals.size(); i++) {
            while(!st.empty() && intervals[i][0] < st.top().second) {
                if(intervals[i][1] < st.top().second) {
                    st.pop();
                }
                else {
                    break;
                }
            }

            if(st.empty() || intervals[i][0] >= st.top().second) {
                st.push({intervals[i][0], intervals[i][1]});
            }
        }

        return intervals.size() - st.size();
    }
};