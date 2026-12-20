/*
class MyHashMap {
private:
   static const int SIZE = 10007; // large prime number to use the division method
   vector<pair<int, int>> buckets[SIZE];
   int hash(int key) {
    return key % SIZE;
   }

public:
    MyHashMap() {}

    void put(int key, int value) {
       int index = hash(key);
       for (auto& pair : buckets[index]) { // same index for differents pair, check O(U) -U : same key pairs-
            if (pair.first == key) {
                pair.second = value;
                return;
            }
       }
       buckets[index].push_back({key, value});
    }
    
    int get(int key) {
        int index = hash(key);
        for (auto& pair : buckets[index]) {
            if (pair.first == key) {
                return pair.second;
            }
       }
       return -1;
    }
    
    void remove(int key) {
    int index = hash(key);
    auto& bucket = buckets[index];
    for (size_t i = 0; i < bucket.size(); ++i) {
        if (bucket[i].first == key) {
            bucket[i] = bucket.back(); 
            bucket.pop_back();        
            return;
        }
    }
    }
};
*/

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
#include <cstring>

class MyHashMap {
private:
    static const int SIZE = 20011; // duplicated the prime number so prevents uncovering
    static const int EMPTY = -1;
    static const int DELETED = -2;

    int keys[SIZE];
    int vals[SIZE];

    int hash(int key) {
        return key % SIZE;
    }
public:
    MyHashMap() {
        memset(keys, EMPTY, sizeof(keys));
    }
    void put(int key, int value) {
        int index = hash(key);
        int first_deleted = -1;
        while (keys[index] != EMPTY) {
            if (keys[index] == key) {
                vals[index] = value; return;
            }
            if (keys[index == DELETED && first_deleted == -1]) {
                first_deleted = index;
            }
            index = (index + 1) % SIZE;
        }
        int target = (first_deleted != -1) ? first_deleted : index;
        keys[target] = key; vals[target] = value;
    }
    int get(int key) {
        int index = hash(key);
        while (keys[index] != EMPTY) {
            if (keys[index] == key) {
                return vals[index];
            }
            index = (index + 1) % SIZE;
        }
        return -1;
    }
    void remove(int key) {
        int index = hash(key);
        while (keys[index] != EMPTY) {
            if (keys[index] == key) {
                keys[index] = DELETED; return;
            }
            index = (index + 1) % SIZE;
        }
    }
};