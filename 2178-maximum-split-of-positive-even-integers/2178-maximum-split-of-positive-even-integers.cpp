class Solution {
public:
    vector<long long> ans;
    bool flag = false;
    void backtracking(long long curr,long long left) {
        if(left == 0) {
            flag = true;
        }
        if(left < 0 || curr > left || flag) return;

        ans.push_back(curr);
        backtracking(curr+2,left - curr);
        if(flag) return;
        ans.pop_back();

        backtracking(curr+2,left);
    }
    vector<long long> maximumEvenSplit(long long finalSum) {
        if(finalSum%2 != 0) return {};
        backtracking(2,finalSum);
        return ans;
    }
};