class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> timeMap;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (timeMap.find(key) == timeMap.end())
            return "";

        auto &arr = timeMap[key];
        auto it = upper_bound(arr.begin(), arr.end(), timestamp, [](int t, const pair<int, string>& p) { return t < p.first; });
        if (it == timeMap[key].begin()) {
            return "";
        } else {
            auto prev = std::prev(it);
            return prev->second;
        }
    }
};
