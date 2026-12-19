class Solution {
public:
    int minimumCoins(vector<int>& prices) {
        vector<pair<int,int>> dp(prices.size(),{INT_MAX,INT_MAX});
        //first -> this is brought
        //second -> skipped this
        dp[0] = {prices[0],INT_MAX};
        for(int i = 0;i<prices.size()-1;i++) {
            dp[i+1].first = min(dp[i].first,dp[i].second)+prices[i+1];

            for(int k = i+1; k < prices.size() && k <= 2*i+1; k++) {
                dp[k].second = min(dp[k].second, dp[i].first);
            }

            // cout<<dp[i].first<<" "<<dp[i].second<<endl;
        }
        // cout<<dp.back().first<<" "<<dp.back().second<<endl;
        return min(dp.back().first,dp.back().second);
    }
};