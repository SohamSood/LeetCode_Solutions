class Solution {
public:
    vector<vector<int>> extra;
    int ans = 0;
    int minans = INT_MAX;
    void backtracking(vector<vector<int>>& grid,int idx) {
    
        if(idx == extra.size()) {
            minans = min(ans,minans);
        }
        if(idx == extra.size()) return;
        int curr_i = extra[idx][0];
        int curr_j = extra[idx][1];

        

        for(int i = 0;i<grid.size();i++) {
            for(int j = 0;j<grid[0].size();j++) {
                if(i==curr_i && j == curr_j) continue;
                if(grid[i][j] == 0) {
                    grid[i][j]=1;
                    grid[curr_i][curr_j]--;
                    ans+=abs(curr_i - i) + abs(curr_j - j);
                    if(grid[curr_i][curr_j] != 1) { 
                        backtracking(grid,idx);
                    } else {
                        backtracking(grid,idx+1);
                    }
                    ans-=abs(curr_i - i) + abs(curr_j - j);
                    grid[curr_i][curr_j]++;
                    grid[i][j]=0;
                }
            }
        }
    }

    int minimumMoves(vector<vector<int>>& grid) {
        for(int i = 0;i<grid.size();i++) {
            for(int j = 0;j<grid[0].size();j++) {
                if(grid[i][j] > 1) extra.push_back({i,j});
            }
        }
        if(extra.empty()) return 0;
        backtracking(grid,0);
        return minans;
    }
};