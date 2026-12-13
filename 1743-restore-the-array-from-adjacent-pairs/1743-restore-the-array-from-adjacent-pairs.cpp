class Solution {
public:
    unordered_map<int,vector<int>> adj;
    vector<int> ans;
    void dfs(int curr,int parent) {
        ans.push_back(curr);
        for(int x:adj[curr]) {
            if(x!=parent){
                dfs(x,curr);
            }
        }
    } 
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        for(int i = 0;i<adjacentPairs.size();i++) {
            adj[adjacentPairs[i][0]].push_back(adjacentPairs[i][1]);
            adj[adjacentPairs[i][1]].push_back(adjacentPairs[i][0]);
        }
        for(auto& p: adj) {
            if(p.second.size() == 1) {
                dfs(p.first,-1);
                break;
            }
        }
        return ans;
    }
};