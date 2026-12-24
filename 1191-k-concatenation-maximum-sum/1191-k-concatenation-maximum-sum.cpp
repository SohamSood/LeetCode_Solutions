class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        const int MOD = 1e9 + 7;
        long long maxprefix = 0;
        long long prefix = 0;
        for (int x : arr) {
            prefix += x;
            maxprefix = max(maxprefix, prefix);
        }
        long long maxsuffix = 0;
        long long suffix = 0;
        for (int i = arr.size()-1; i >= 0; i--) {
            suffix += arr[i];
            maxsuffix = max(maxsuffix, suffix);
        }
        long long currSum = 0;
        long long maxSum = 0;
        for (int x : arr) {
            currSum = max(0LL, currSum + x);
            maxSum = max(maxSum, currSum);
        }
        if (k == 1) return maxSum % MOD;
        if (prefix >= 0 && k > 2) prefix = prefix * (k - 2);
        else prefix = 0;

        return max(maxSum, maxprefix + prefix + maxsuffix) % MOD;
    }
};