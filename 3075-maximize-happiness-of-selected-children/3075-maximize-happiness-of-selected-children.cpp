class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        priority_queue<int> pq;
        for(int x:happiness) pq.push(x);
        long long sum = 0;
        for(int i = 0;i<k;i++) {
            int currmax = pq.top()-i;
            pq.pop();
            if(currmax < 0) break;
            sum+=currmax; 
        }
        return sum;
    }
};