class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        vector<int> prefix(customers.size(),0);
        if(grumpy[0] == 0) prefix[0] = customers[0];
        for(int i = 1;i<customers.size();i++) {
            if(grumpy[i] == 0) prefix[i] = prefix[i-1]+customers[i];
            else prefix[i] = prefix[i-1];
        }
        int start = 0;
        int sum = 0;
        int ans = 0;
        for(int end = 0;end<customers.size();end++) {
            sum+=customers[end];
            if(end-start+1 > minutes) {
                sum -= customers[start++];
            }
            if(end-start+1 != minutes) continue;
            int newans = sum;
            if(start!=0)  newans+=prefix[start-1];
            if(end!=customers.size()-1) newans+=prefix.back()-prefix[end];
            ans = max(ans,newans);
        }
        return ans;
    }
};