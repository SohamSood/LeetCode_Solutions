class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        for(int i = 0;i<costs.size();i++) {
            pq.push({costs[i][0]-costs[i][1],i});
        }
        int mincost = 0;

        int counta = costs.size()/2;

        while(!pq.empty()) {
            int curr = pq.top().second;
            pq.pop();            
            if(counta > 0) {
                mincost += costs[curr][0];
                counta--;
                continue;
            }
            mincost += costs[curr][1];
                
        }
        return mincost;
    }
};