class Solution {
public:
    vector<vector<pair<int,int>>> adj;
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        adj = vector<vector<pair<int,int>>>(n+1);
        vector<int> earliestTime(n+1,INT_MAX);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        for(int i = 0;i<meetings.size();i++) {
            adj[meetings[i][0]].push_back({meetings[i][1],meetings[i][2]}); //person , time
            adj[meetings[i][1]].push_back({meetings[i][0], meetings[i][2]});
        }

        pq.push({0, 0});
        pq.push({0, firstPerson});

        earliestTime[0] = 0;
        earliestTime[firstPerson] = 0;

        while(!pq.empty()) {
            if(pq.top().first != earliestTime[pq.top().second]) {
                pq.pop();
                continue;
            }
            int currtime = pq.top().first;
            int currnode = pq.top().second;
            pq.pop();
            for(auto& p:adj[currnode]) {
                int newtime = p.second;
                if (newtime >= currtime && newtime < earliestTime[p.first]) {
                    earliestTime[p.first]=newtime;
                    pq.push({newtime,p.first});
                }
            }
        }
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (earliestTime[i] != INT_MAX) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};