class Solution {
public:
    vector<int> prime;
    int getlowest(int no){
        int left = 0;
        int right = prime.size()-1;
        int ans = -1;
        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (prime[mid] >= no) {
                ans = prime[mid];
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
    bool primeSubOperation(vector<int>& nums) {
        int maxelement = 0;
        for(int x:nums) maxelement = max(x+1,maxelement);
        vector<bool> primes(maxelement,true);

        for(int i = 2;i<primes.size();i++) {
            if(primes[i]==false) continue;
            prime.push_back(i);
            for(int j = i+i;j<primes.size();j+=i) {
                primes[j] = false;
            }
        }
        for(int i = nums.size()-2;i>=0;i--) {
            if(nums[i] < nums[i+1]) continue;
            int no = getlowest(nums[i]-nums[i+1]+1);
            if (no == -1 || no >= nums[i]) return false;
            nums[i]-=no;
        }
        return true;
    }
};