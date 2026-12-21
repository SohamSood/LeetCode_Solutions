class RideSharingSystem {
public:
    queue<pair<int,int>> riders;
    queue<int> drivers;
    unordered_map<int,int> avilable;
    int timer = 0;

    RideSharingSystem() {
        
    }
    
    void addRider(int riderId) {
        riders.push({riderId, ++timer});
        avilable[riderId] = timer;
    }
    
    void addDriver(int driverId) {
        drivers.push(driverId);
    }
    
    vector<int> matchDriverWithRider() {
        if(avilable.empty() || drivers.empty()) 
            return {-1,-1};

        while(!avilable.count(riders.front().first) ||
              avilable[riders.front().first] != riders.front().second) {
            riders.pop();
        }
        
        int a = riders.front().first;
        int b = drivers.front();

        riders.pop();
        drivers.pop();
        avilable.erase(a);

        return {b,a};
    }
    
    void cancelRider(int riderId) {
        avilable.erase(riderId);
    }
};