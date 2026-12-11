class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        vector<bool> isPossible(n,true);
        for(int i = 0;i<edges.size();i++) {
            isPossible[edges[i][1]] = false;
        }
        int ans = -1;
        for(int i = 0;i<isPossible.size();i++) {
            if(isPossible[i] == true) {
                if(ans == -1) ans = i;
                else return -1;
            }
        }
        return ans;
    }
};