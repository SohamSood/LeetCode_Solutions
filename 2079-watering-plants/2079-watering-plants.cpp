class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {
        int curr = capacity;
        int ans = 0;
        for(int i = 0;i<plants.size();i++) {
            if(plants[i] > curr) {
                ans += 2 * i;
                curr = capacity;
            }
            ans++;
            curr -= plants[i];
        }
        return ans;
    }
};