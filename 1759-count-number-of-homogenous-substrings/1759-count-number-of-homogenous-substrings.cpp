class Solution {
public:
    int countHomogenous(string s) {
        long long count = 0;
        int start = 0;
        const int mod = 1e9+7;
        for(int end = 1;end<s.size();end++) {
            if(s[end] != s[end-1]) {
                long long windowsize = end-start;
                count =(count+ (windowsize*(windowsize+1))/2) % mod; 
                start = end;
            }
        }
        count = (count+ (s.size()-start)*(s.size()-start+1)/2 ) % mod;
        return count;
    }
};