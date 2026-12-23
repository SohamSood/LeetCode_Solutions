class Solution {
public:
    long long minCost(int m, int n, vector<vector<int>>& waitCost) {
        vector<vector<long long>> dp(m,vector<long long>(n,LLONG_MAX));
        dp[0][0] = 1;
        for(int i = 0;i<dp.size();i++) {
            for(int j = 0;j<dp[0].size();j++) {
                if(i == 0 && j == 0) continue;
                dp[i][j] = (i+1)*(j+1) + waitCost[i][j];
                long long mini = LLONG_MAX;
                if(i-1>=0) mini = min<long long>(mini,dp[i-1][j]);
                if(j-1>=0) mini = min<long long>(mini,dp[i][j-1]);
                dp[i][j] += mini == LLONG_MAX ? 0 : mini;
            }
        }
        // for(int i = 0;i<dp.size();i++) {
        //     for(int j = 0;j<dp[0].size();j++) {
        //         cout<<dp[i][j]<<" ";
        //     }
        //     cout<<endl;
        // }
        return dp.back().back() - waitCost.back().back();
    }
};