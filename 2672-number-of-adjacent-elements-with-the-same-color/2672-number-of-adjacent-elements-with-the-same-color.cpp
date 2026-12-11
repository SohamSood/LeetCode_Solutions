class Solution {
public:
    vector<int> colorTheArray(int n, vector<vector<int>>& queries) {
        int count = 0;
        vector<int> myarr(n,0);
        vector<int> ans;
        for(int i = 0;i<queries.size();i++) {
            int pos = queries[i][0];
            if(pos!=0) {
                if(myarr[pos] == myarr[pos-1] && myarr[pos] != 0) {
                    count--;
                }
            }
            if(pos!=myarr.size()-1) {
                if(myarr[pos] == myarr[pos+1] && myarr[pos] != 0) {
                    count--;
                }
            }
            myarr[pos] = queries[i][1];
            if(pos!=0) {
                if(myarr[pos] == myarr[pos-1] && myarr[pos] != 0) {
                    count++;
                }
            }
            if(pos!=myarr.size()-1) {
                if(myarr[pos] == myarr[pos+1] && myarr[pos] != 0) {
                    count++;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};