class Solution {
public:
    int valid(int sum,int n) {
       long long numerator = (1LL*sum*2) - (1LL*n*n) + n;
       long long denominator = 2LL*n; 
       if(numerator < denominator) return -1;
       if(numerator % denominator == 0) return 1;
       return 0;
    }
    int consecutiveNumbersSum(int n) {
        int count = 0;
        for(int i = 1;i<=n;i++) {
            int ans = valid(n,i);
            if(ans == -1) break;
            count+=ans;
        }
        return count;
    }
};