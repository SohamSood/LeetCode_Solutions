class Solution {
public:
    vector<int> visited;
    vector<vector<int>> adj;

    int bfs(int node,int size) {
        visited = vector<int>(size,INT_MAX);
        queue<pair<int,int>> q;
        q.push({node,-1});
        visited[node] = 0;
        int ans = INT_MAX;
        while(!q.empty()) {
            auto [curr,parent] = q.front();
            q.pop();
            for(int x:adj[curr]) {
                if(x == parent) continue;
                if(visited[x] == INT_MAX) {
                    visited[x] = visited[curr] + 1;
                    q.push({x,curr});
                } else {
                    ans = min(ans,visited[curr] + visited[x] + 1);
                }
            }
        }
        return ans;
    }

    int findShortestCycle(int n, vector<vector<int>>& edges) {
        adj = vector<vector<int>>(n);
        for(int i = 0;i<edges.size();i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        int ans = INT_MAX;
        for(int k = 0;k<n;k++) {
            ans = min(ans,bfs(k,n));
        }
        return ans == INT_MAX ? -1 : ans;
    }
};