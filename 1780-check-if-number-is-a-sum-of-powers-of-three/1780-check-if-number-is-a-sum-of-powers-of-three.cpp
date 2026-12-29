class Solution {
public:
    bool backtracking(long long previous,int left) {
        if(left == 0) return true;
        if(left < previous) return false;
        return backtracking(previous*3,left) || backtracking(previous*3,left-previous);
    }
    bool checkPowersOfThree(int n) {
        return backtracking(1,n);
    }
};