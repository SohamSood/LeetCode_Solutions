class Solution {
public:
    vector<int> currindices;
    string currstring = "";
    void dfs(vector<vector<int>>& adj,vector<bool>& visited,int curr,string& s) {
        if(visited[curr]) return;
        visited[curr] = true; 
        currindices.push_back(curr);
        currstring.push_back(s[curr]);
        for(int x:adj[curr]) {
            if(!visited[x]) {
                dfs(adj,visited,x,s);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<vector<int>> adj(s.size());
        for(int i = 0;i<pairs.size();i++) {
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }
        vector<bool> visited(s.size(),false);
        for(int i = 0;i<visited.size();i++) {
            if(!visited[i] && adj.size() != 0) {
                dfs(adj,visited,i,s);
                sort(currindices.begin(),currindices.end());
                sort(currstring.begin(),currstring.end());
                for(int j = 0;j<currindices.size();j++) {
                    s[currindices[j]] = currstring[j];
                }
                currindices.clear();
                currstring = "";
            }
        }
        return s;
    }
};