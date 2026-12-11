class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        //{expiration day , frequency left out} ;
        int ans = 0;
        int i;
        for(i = 0;i<apples.size() || !pq.empty() ;i++) {
            if(i<days.size() && (apples[i]!=0 && days[i]!=0))  pq.push({i+days[i],apples[i]});
            while(!pq.empty() && pq.top().first <= i) {
                pq.pop();
            }
            if(!pq.empty()) {
                ans++;
                auto p = pq.top();
                pq.pop();
                if(p.second != 1)  {
                    pq.push({p.first,p.second-1});
                }
            }
        }
        return ans;
    }
};