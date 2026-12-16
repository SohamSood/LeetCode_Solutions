class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        vector<vector<bool>> visited(grid.size(),vector<bool>(grid[0].size(),false));
        queue<pair<int,int>> q;
        for(int j = 0;j<grid[0].size();j++) {
            if(visited[0][j] == false && ((grid[0][j]&1)!= 0)  ) { 
                //entry from up -> 1
                q.push({0,j});
                visited[0][j] = true;
            }
            if(visited[grid.size()-1][j] == false && ((grid[grid.size()-1][j]&4)!= 0)  ) {
                // entry from down -> 4
                q.push({grid.size()-1,j});
                visited[grid.size()-1][j] = true;
            }
        }
        for(int i = 0;i<grid.size();i++) {
            if(visited[i][0]==false && ((grid[i][0]&8)!=0)) {
                // entry from left ->  8
                q.push({i,0});
                visited[i][0] = true;
            }
            if(visited[i][grid[0].size()-1]==false && ((grid[i][grid[0].size()-1]&2)!=0)) {
                // entry from right -> 2
                q.push({i,grid[0].size()-1});
                visited[i][grid[0].size()-1] = true;
            }
        }
        // while(!q.empty()) {
        //     cout<<q.front().first<<" "<<q.front().second<<endl;
        //     q.pop();
        // }
        int level  = 1;
        while(!q.empty()) {
            int size = q.size();
            for(int k = 0;k<size;k++) {
                int i = q.front().first;
                int j = q.front().second;
                q.pop();
                if(i == target[0] && j == target[1]) return level;
                if(i!=0 && visited[i-1][j]==false && ((grid[i][j]&1)!=0)) { // i - 1 up so it should be 1
                    visited[i-1][j]=true;
                    q.push({i-1,j});
                }
                if(i!=grid.size()-1 && visited[i+1][j]==false && ((grid[i][j]&4)!=0)) { //i+1 down so it should be 4
                    visited[i+1][j]=true;
                    q.push({i+1,j});
                }
                if(j!=0 && visited[i][j-1]==false && ((grid[i][j]&8)!=0)) { // j - 1 left so it should be 8
                    visited[i][j-1]=true;
                    q.push({i,j-1});
                }
                if(j!=grid[0].size()-1 && visited[i][j+1]==false && ((grid[i][j]&2)!=0)) { // j + 1 right so it should be 2
                    visited[i][j+1]=true;
                    q.push({i,j+1});
                }
            }
            level++;
        } 
        return -1;
    }
};