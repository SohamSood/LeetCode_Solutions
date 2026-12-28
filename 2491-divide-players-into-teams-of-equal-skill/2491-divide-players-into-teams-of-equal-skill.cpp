class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        unordered_map<int,int> mp;
        long long sum = 0;
        for(int x:skill) {
            sum+=x;
            mp[x]++;
        }
        if (sum % (skill.size() / 2) != 0)
            return -1;

        sum = sum/(skill.size()/2);
        long long ans = 0;
        for(auto& p:mp) {
            int x = p.first;
            int y = sum-x;
            if (!mp.count(y)) return -1;
            if(x == y) {
                if(mp[x]%2 == 1) return -1;
                ans += 1LL * x * x * (mp[x] / 2);
                continue;
            }
            if(mp[x] != mp[y]) return -1;
            ans+= (1LL)*(x)*(y)*mp[x];
            mp[x] = 0, mp[y] = 0;
        }
        return ans;
    }
};