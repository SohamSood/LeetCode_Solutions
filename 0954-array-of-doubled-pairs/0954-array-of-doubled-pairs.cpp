class Solution {
public:
    
    bool canReorderDoubled(vector<int>& arr) {
        sort(arr.begin(), arr.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });
        unordered_map<int,unordered_set<int>> freq;
        for(int i = 0;i<arr.size();i++) freq[arr[i]].insert(i);
        if(freq[0].size() %2 != 0) return false;
        vector<bool> visited(arr.size(),false);
        for(int i = 0;i<arr.size();i++) {
            if(visited[i] == true || arr[i] == 0) continue;
            if(freq.find(arr[i]*2) != freq.end()) {

                int idx = *freq[arr[i]*2].begin();
                freq[arr[i]*2].erase(idx);


                visited[idx] = true;
                visited[i] = true;

                if(freq[arr[i]*2].size() == 0) freq.erase(arr[i]*2);

                freq[arr[i]].erase(i);
                if(freq[arr[i]].size() == 0) {
                    freq.erase(arr[i]);
                }

            } else {
                return false;
            }
        }
        return true;
    }
};