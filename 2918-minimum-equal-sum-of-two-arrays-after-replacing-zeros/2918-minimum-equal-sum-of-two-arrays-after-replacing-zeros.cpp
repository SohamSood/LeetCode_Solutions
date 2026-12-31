class Solution {
public:
    long long minSum(vector<int>& nums1, vector<int>& nums2) {
        int zerocount1 = 0;
        int zerocount2 = 0;
        long long sum1 = 0;
        long long sum2 = 0;
        for(int x:nums1) {
            if(x == 0) {
                zerocount1++;
                x = 1;
            }
            sum1+=x;
        }
        for(int x:nums2) {
            if(x == 0) {
                zerocount2++;
                x = 1;
            }
            sum2+=x;
        }
        if((sum1 < sum2 && zerocount1 == 0)||(sum2 < sum1 && zerocount2 == 0)) return -1;
        return max(sum1,sum2);
    }
};