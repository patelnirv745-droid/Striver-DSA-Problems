/*class LRUCache {
public:

    // key -> {value, iterator pointing to its position in list}
    unordered_map<int, pair<int, list<int>::iterator>> mp;

    // Front = recently used
    // Back = least recently used
    list<int> lru;

    int capacity;

    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key_) {

        // Key doesn't exist
        if (mp.find(key_) == mp.end()) {
            return -1;
        }

        // Get value
        int value = mp[key_].first;

        // Remove key from its current position
        lru.erase(mp[key_].second);

        // Put it at front because it is now recently used
        lru.push_front(key_);

        // Update iterator
        mp[key_].second = lru.begin();

        return value;
    }

    void put(int key_, int value) {

        // Key already exists
        if (mp.find(key_) != mp.end()) {

            // Remove old position
            lru.erase(mp[key_].second);

            // Put key at front
            lru.push_front(key_);

            // Update value + iterator
            mp[key_] = {value, lru.begin()};

            return;
        }

        // New key
        lru.push_front(key_);
        mp[key_] = {value, lru.begin()};

        // Capacity exceeded
        if (lru.size() > capacity) {

            // Last element = least recently used
            int lruKey = lru.back();

            // Remove from list
            lru.pop_back();

            // Remove from map
            mp.erase(lruKey);
        }
    }
};*/