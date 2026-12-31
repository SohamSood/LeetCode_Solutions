class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int mini = 0;
        int secondmini = -1;

        int maxi = 0;
        int secondmaxi = -1;
        int ans = 0;
        for(int i = 1;i<arrays.size();i++) {
            if(arrays[i].back() >= arrays[maxi].back()) {
                secondmaxi = maxi;
                maxi = i;
            } else if(secondmaxi == -1 || arrays[i].back() >= arrays[secondmaxi].back()){
                secondmaxi = i;
            }
            if(arrays[i][0] <= arrays[mini][0]) {
                secondmini = mini;
                mini = i;
            } else if(secondmini == -1 || arrays[i][0] <= arrays[secondmini][0]){
                secondmini = i;
            }
        } 
        if(maxi == mini) {
            ans = max(arrays[maxi].back()-arrays[secondmini][0],arrays[secondmaxi].back()- arrays[mini][0]);
        } else {
            ans = arrays[maxi].back()-arrays[mini][0];
        }
        return ans;
    }
};