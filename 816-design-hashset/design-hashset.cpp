class MyHashSet {int const Size = 1009; 
public:
   vector<bool> buckets;
        
    MyHashSet() : buckets(1000001,false) {}
    
    void add(int key) {
       buckets[key]= true;
    }
    
    void remove(int key) {
        buckets[key]= false;
    }
    
    bool contains(int key) {
       if(buckets[key]==true) return true;
       else return false;
       
    }

};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */