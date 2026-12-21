class RandomizedSet {
public:
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        auto [_, inserted] = IndexedMap_.try_emplace(val, Items_.size());
        if (inserted) {
            Items_.push_back(val);
        }
        return inserted;
    }
    
    bool remove(int val) {
        auto it = IndexedMap_.find(val);
        if (IndexedMap_.end() == it) {
            return false;
        }

        Items_[it->second] = Items_.back();
        IndexedMap_[Items_.back()] = it->second;


        Items_.pop_back();
        IndexedMap_.erase(it);
        return true;
    }
    
    int getRandom() {
        return Items_[rand() % Items_.size()];
    }
private:
    vector<int> Items_;
    unordered_map<int, int> IndexedMap_;
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */