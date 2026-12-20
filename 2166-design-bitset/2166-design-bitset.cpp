class Bitset {
public:
    int count0 = 0;
    int count1 = 0;
    bool flag = false;
    string s;
    Bitset(int size) {
        for(int i = 0;i<size;i++) {
            s.push_back('0');
        }
        count0 = size;
    }
    
    void fix(int idx) {
        if(flag == false){
            if(s[idx] == '0') {
                s[idx] = '1';
                count1++;
                count0--;
            }
        } else {
            if(s[idx] == '1') {
                s[idx] = '0';
                count1++;
                count0--;
            }
        }
    }
    
    void unfix(int idx) {
         if(flag == false){
            if(s[idx] == '1') {
                s[idx] = '0';
                count0++;
                count1--;
            }
        } else {
            if(s[idx] == '0') {
                s[idx] = '1';
                count0++;
                count1--;
            }
        }
    }
    
    void flip() {
        flag = !flag;
        swap(count1,count0);
    }
    
    bool all() {
       return count0 == 0; 
    }
    
    bool one() {
        return count1 > 0;
    }
    
    int count() {
        return count1;
    }
    
    string toString() {
        if(!flag) return s;
        for(int i = 0;i<s.size();i++) {
            if(s[i] == '1') s[i] = '0';
            else s[i] = '1';
        }
        flag = false;
        return s;
    }
};

/**
 * Your Bitset object will be instantiated and called as such:
 * Bitset* obj = new Bitset(size);
 * obj->fix(idx);
 * obj->unfix(idx);
 * obj->flip();
 * bool param_4 = obj->all();
 * bool param_5 = obj->one();
 * int param_6 = obj->count();
 * string param_7 = obj->toString();
 */