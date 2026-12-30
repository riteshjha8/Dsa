
class LRUCache {
public:
    int capacity;

    list<pair<int, int>> dll;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {

        if (mp.find(key) == mp.end()) {
            return -1;
        }

        auto it = mp[key];
        int value = it->second;

        // Move key to front (Most Recently Used)
        dll.erase(it);
        dll.push_front({key, value});

        mp[key] = dll.begin();

        return value;
    }

    void put(int key, int value) {

        // If key already exists, remove it
        if (mp.find(key) != mp.end()) {
            dll.erase(mp[key]);
        }

        // Insert at front
        dll.push_front({key, value});
        mp[key] = dll.begin();

        // If capacity exceeded, remove LRU
        if (mp.size() > capacity) {

            int oldKey = dll.back().first;

            dll.pop_back();
            mp.erase(oldKey);
        }
    }
};
