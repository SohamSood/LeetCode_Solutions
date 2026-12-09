class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int> mp;
        for(int x:arr) mp[x]++;
        vector<int> myarr;
        for(auto& p:mp) myarr.push_back(p.second); 
        sort(myarr.begin(),myarr.end());
        for(int i = 0;i<myarr.size();i++) {
            k-=myarr[i];
            if(k<0) return myarr.size()-i;
        }
        return 0;
    }
};