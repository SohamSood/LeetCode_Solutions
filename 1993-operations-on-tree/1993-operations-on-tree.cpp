class LockingTree {
public:
    vector<int> islocked;
    vector<vector<int>> child;
    vector<int> parent;
    LockingTree(vector<int>& parent) {
        islocked = vector<int>(parent.size(),-1);
        this->parent = parent;
        child = vector<vector<int>>(parent.size());
        for(int i = 1;i<parent.size();i++) {
            child[parent[i]].push_back(i);
        }
    }
    
    bool lock(int num, int user) {
        if(islocked[num] != -1) return false;
        islocked[num] = user;
        return true;
    }
    
    bool unlock(int num, int user) {
        if(islocked[num] != user) return false;
        islocked[num] = -1;
        return true;
    }
    void dfs(int num,bool& flag) {
        if(child[num].size() == 0) return;
        for(int x:child[num]) {
            if(islocked[x] != -1) {
                islocked[x] = -1;
                flag = true;
            }
            dfs(x,flag);
        }
    }
    bool upgrade(int num, int user) {
        if(islocked[num] != -1) return false;
        int p = parent[num];
        while(p != -1) {
            if(islocked[p] != -1) return false;
            p = parent[p];
        }
        bool ans = false;
        dfs(num,ans);
        if(ans) islocked[num] = user;
        return ans;
    }
};

/**
 * Your LockingTree object will be instantiated and called as such:
 * LockingTree* obj = new LockingTree(parent);
 * bool param_1 = obj->lock(num,user);
 * bool param_2 = obj->unlock(num,user);
 * bool param_3 = obj->upgrade(num,user);
 */