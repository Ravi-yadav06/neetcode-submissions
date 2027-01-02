class MyHashSet {
    unordered_set<int>mpp;

public:
    MyHashSet() {
    }
    
    void add(int key) {
         mpp.insert(key);
    }
    
    void remove(int key) {
        mpp.erase(key);
    }
    
    bool contains(int key) {
        if(mpp.find(key)!=mpp.end()){
            return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */