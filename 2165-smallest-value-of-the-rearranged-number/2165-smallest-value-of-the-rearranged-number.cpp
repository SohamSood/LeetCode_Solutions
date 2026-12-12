class Solution {
public:
    vector<int> no;
    long long positive(long long num) {
        while(num>0) {
            no[num%10]++;
            num = num/10;
        } 
        long long ans = 0;
        bool found = false;
        for(int i = 1;i<10;i++) {
            if(no[i]!=0) {
                ans = ans*10LL+i;
                no[i]--;
                found = true;
            }
            if(found == true) {
                while(no[0]!=0) {
                    ans = ans*10LL;
                    no[0]--;
                }
            }
            while(no[i]!=0) {
                ans = ans*10LL+i;
                no[i]--;
            }
        }
        return ans;
    }
    long long negative(long long num) {
        while(num>0) {
            no[num%10]++;
            num = num/10;
        } 
        long long ans = 0;
        for(int i = 9;i>=0;i--) {
            while(no[i]!=0) {
                ans = ans*10LL+i;
                no[i]--;
            }
        }
        return ans;
    }
    long long smallestNumber(long long num) {
        no = vector<int>(10,0);
        if(num>0) return positive(num);
        return - negative(-num);
    }
};