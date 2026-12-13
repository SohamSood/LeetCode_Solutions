class Solution {
public:
    bool possible(vector<int>& weights,int w,int days) {
        int count = 1;
        int sum = 0;
        for(int x:weights) {
            if(sum+x > w) {
                count++;
                sum = x;
            } else{
                sum+=x;
            }
        }
        if(count<=days) return true;
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int sum = 0;
        int maxelement = weights[0];
        for(int x:weights) {
            sum+=x;
            maxelement = max(maxelement,x);
        }
        int left = maxelement;
        int right = sum;
        while(left<right) {
            int mid = left+(right-left)/2;
            if(possible(weights, mid, days)) {
                right = mid;
            } else {
                left = mid+1;
            }
        }
        return left;
    }
};