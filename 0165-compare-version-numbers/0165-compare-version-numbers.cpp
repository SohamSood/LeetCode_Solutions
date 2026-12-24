class Solution {
public:
    int no(string& str,int& idx) {
        string a = "";
        for(idx;idx<str.size();idx++) {
            if(str[idx] == '.') {
                idx++;
                break;
            }
            a.push_back(str[idx]);
        }
        if(a == "") return 0;
        return stoll(a);
    }
    int compareVersion(string version1, string version2) {
        int idx1 = 0;
        int idx2 = 0;
        while(idx1 < version1.size() && idx2 < version2.size()) {
            int first = no(version1,idx1);
            int second = no(version2,idx2);
            if(first > second) return 1;
            if(first < second) return -1;
        }
        while(idx1 < version1.size()) {
            if(no(version1,idx1) != 0) return 1;
        }
        while(idx2 < version2.size()) {
            if(no(version2,idx2) != 0) return -1;
        }
        return 0;
    }
};