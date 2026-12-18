class MyHashSet {
private:
    vector<uint64_t> mask;
public:   
    MyHashSet(int mask_ = 15626) : mask(mask_) {} // the problem use 0 - 1,000,000, so /64 + 1 = 15,626
    void add(int key) { 
        bitset<64> bin(key); // convertion to binary so use an array to o(1) check
        mask[key / 64] |= (1ULL << (key % 64)); // bitmask, turn on the bits in the position (key / 64) 1ULL to pass to unsingned long long, % 64 transform to the bit
    }
    
    void remove(int key) {
        mask[key / 64] &= ~(1ULL << (key % 64)); // don't need to check if exists cause the % operator
    }
    
    bool contains(int key) {
        return (mask[key / 64] >> (key % 64)) & 1ULL ? true : false; // bool method converts 0 to false and 1 to true 
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */