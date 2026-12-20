struct cmp {
        bool operator()(const pair<int,int>& a, const pair<int,int>& b) const {
        if(a.first == b.first) return a.second > b.second;
        return a.first < b.first;
    }
};
class EventManager {
public:
    unordered_map<int,int> mp;
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp> pq;

    EventManager(vector<vector<int>>& events) {
        for(int i = 0;i<events.size();i++) {
            pq.push({events[i][1],events[i][0]});
            mp[events[i][0]] = events[i][1];
        }
    }
    
    void updatePriority(int eventId, int newPriority) {
        pq.push({newPriority,eventId});
        mp[eventId] = newPriority;
    }
    
    int pollHighest() {
        while(!pq.empty() && pq.top().first != mp[pq.top().second]) pq.pop();
        if(pq.empty()) return -1;
        int idx = pq.top().second;
        pq.pop();
        mp.erase(idx);
        return idx;
    }
};

/**
 * Your EventManager object will be instantiated and called as such:
 * EventManager* obj = new EventManager(events);
 * obj->updatePriority(eventId,newPriority);
 * int param_2 = obj->pollHighest();
 */