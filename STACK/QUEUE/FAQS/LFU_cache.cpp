/*class LFUCache {
public:

    unordered_map<int, pair<int, pair<int, list<int>::iterator>>> mp;
    unordered_map<int, list<int>> freq;

    int capacity;
    int minFreq;

    LFUCache(int capacity) {
        this->capacity = capacity;
        minFreq = 0;
    }

    int get(int key_) {

        // Key doesn't exist
        if (mp.find(key_) == mp.end()) {
            return -1;
        }

        int value = mp[key_].first;
        int oldFreq = mp[key_].second.first;

        // Remove key from old frequency list
        freq[oldFreq].erase(mp[key_].second.second);

        // If this was the last key having minFreq,
        // increase minFreq
        if (oldFreq == minFreq && freq[oldFreq].empty()) {
            minFreq++;
        }

        // Increase frequency
        int newFreq = oldFreq + 1;

        // Add key to new frequency list
        freq[newFreq].push_front(key_);

        // Update frequency and iterator
        mp[key_].second.first = newFreq;
        mp[key_].second.second = freq[newFreq].begin();

        return value;
    }

    void put(int key_, int value) {

        // Capacity = 0
        if (capacity == 0) {
            return;
        }

        // Key already exists
        if (mp.find(key_) != mp.end()) {

            mp[key_].first = value;

            int oldFreq = mp[key_].second.first;

            // Remove from old frequency list
            freq[oldFreq].erase(mp[key_].second.second);

            // Update minFreq if necessary
            if (oldFreq == minFreq && freq[oldFreq].empty()) {
                minFreq++;
            }

            int newFreq = oldFreq + 1;

            // Move to new frequency
            freq[newFreq].push_front(key_);

            // Update information
            mp[key_].second.first = newFreq;
            mp[key_].second.second = freq[newFreq].begin();

            return;
        }

        // Cache is full
        if (mp.size() == capacity) {

            // Get LRU key from minimum frequency
            int keyToRemove = freq[minFreq].back();

            // Remove from list
            freq[minFreq].pop_back();

            // Remove from hashmap
            mp.erase(keyToRemove);
        }

        // Insert new key with frequency 1
        freq[1].push_front(key_);

        mp[key_] = {
            value,
            {1, freq[1].begin()}
        };

        // New key always has frequency 1
        minFreq = 1;
    }
};
*/