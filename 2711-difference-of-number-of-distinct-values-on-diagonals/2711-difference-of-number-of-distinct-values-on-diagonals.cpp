class Solution {
public:
    vector<vector<int>> differenceOfDistinctValues(vector<vector<int>>& grid) {
        unordered_map<int,set<int>> upper;
        vector<vector<int>> upperdiagonal = grid;

        unordered_map<int,set<int>> lower;
        vector<vector<int>> lowerdiagonal = grid;
        int compliment;
        for(int i = 0;i<grid.size();i++) {
            for(int j = 0;j<grid[0].size();j++) {
                upper[i-j].insert(grid[i][j]);
                upperdiagonal[i][j] = upper[i-j].size();

                compliment = grid.size()-i-1;

                lower[compliment-j].insert(grid[compliment][j]);
                lowerdiagonal[compliment][j] = lower[compliment-j].size();
            }
        }
        for(int i = 0;i<grid.size();i++) {
            for(int j = 0;j<grid[0].size();j++) {
                int top = 0, bottom = 0;
                if(i > 0 && j > 0) top = upperdiagonal[i-1][j-1];
                if(i < grid.size()-1 && j < grid[0].size()-1)  bottom = lowerdiagonal[i+1][j+1];
                grid[i][j] = abs(bottom-top);
            }
        }
        return grid;
    }
};