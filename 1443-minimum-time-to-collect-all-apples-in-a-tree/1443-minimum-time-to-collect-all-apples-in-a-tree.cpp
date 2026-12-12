class Solution {
public:
    int dfs(vector<vector<int>>& adj,vector<bool>& hasApple,vector<bool>& visited,int curr) {
        if(visited[curr]) return 0;
        visited[curr] = true;
        if(hasApple[curr] == true && adj[curr].empty() && curr != 0) return 2;
        int sum = 0;
        for(int x:adj[curr]) {
            sum+=dfs(adj,hasApple,visited,x);
        }
        if(curr == 0) return sum;
        if(hasApple[curr] || sum !=0 ) return sum+2;
        return 0; 
    }
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n,false);
        for(int i = 0;i<edges.size();i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        return dfs(adj,hasApple,visited,0);
    }
};