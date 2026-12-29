class Solution {
public:
    long long maxSum(vector<vector<int>>& grid, vector<int>& limits, int k) {
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i = 0;i<grid.size();i++) {
            priority_queue<int,vector<int>,greater<int>> pq2;
            for(int x:grid[i]) {
                pq2.push(x);
                if(pq2.size() > limits[i]) pq2.pop();
            }
            while(!pq2.empty()) {
                pq.push(pq2.top());
                pq2.pop();
                if(pq.size() > k) pq.pop();
            }
        }
        long long sum = 0;
        while(!pq.empty()) {
            sum+=pq.top();
            pq.pop();
        }
        return sum;
    }
};