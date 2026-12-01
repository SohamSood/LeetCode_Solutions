class Solution {
public:
    vector<int> numOfBurgers(int tomatoSlices, int cheeseSlices) {
        int x = tomatoSlices;
        int y = cheeseSlices;
        
        // 1) 4a+2b = x;
        // 2) a+b = y;
        //(1-2)y = (a-2b)/2
        //x = (a+b) - y   -> from 2)
        //x = (a+b) - (a-2b)/2
        
        if(x > y*4 || x<y*2 || x%2 != 0) return {};
        return {(x-(2*y))/2,y-((x-(2*y))/2)};
    }
};