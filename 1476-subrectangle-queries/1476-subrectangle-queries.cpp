class SubrectangleQueries {
public:
    vector<vector<int>> rectangle;
    vector<vector<int>> queries;
    bool inside(vector<int>& current,int row,int col) {
        if(row >= current[0] && row <= current[2] && col >= current[1] && col <= current[3]){
            return true;
        }
        return false;
    }
    SubrectangleQueries(vector<vector<int>>& rectangle) {
        this->rectangle = rectangle;
    }
    
    void updateSubrectangle(int row1, int col1, int row2, int col2, int newValue) {
        queries.push_back({row1,col1,row2,col2,newValue});
    }
    
    int getValue(int row, int col) {
        for(int i = queries.size()-1;i>=0;i--) {
            if(inside(queries[i],row,col)) {
                return queries[i][4];
            }
        }
        return rectangle[row][col];
    }
};

/**
 * Your SubrectangleQueries object will be instantiated and called as such:
 * SubrectangleQueries* obj = new SubrectangleQueries(rectangle);
 * obj->updateSubrectangle(row1,col1,row2,col2,newValue);
 * int param_2 = obj->getValue(row,col);
 */