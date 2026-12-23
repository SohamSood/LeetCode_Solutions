class Solution {
public:
    vector<vector<int>> adj;
    vector<int> visit;
    vector<int> earliest;
    vector<vector<int>> ans;
    void dfs(int node,int parent,int time) {
        earliest[node] = time;
        visit[node] = time;
        for(int x:adj[node]) {
            if(x == parent) continue;
            if(visit[x] == -1) {
                dfs(x, node, time + 1);
                earliest[node] = min(earliest[node], earliest[x]);
                if(earliest[x] > visit[node]) {
                    ans.push_back({node, x});
                }
            } else {
                earliest[node] = min(earliest[node], visit[x]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        visit = vector<int>(n,-1);
        earliest = vector<int>(n,-1);
        adj = vector<vector<int>>(n);
        for(int i = 0;i<connections.size();i++) {
            adj[connections[i][0]].push_back(connections[i][1]);
            adj[connections[i][1]].push_back(connections[i][0]);
        }
        dfs(0,-1,0);
        return ans;
    }
};