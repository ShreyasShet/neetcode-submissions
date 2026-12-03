class MyCalendar {
private:
    set<pair<int, int>> booking;
public:
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        auto it = booking.lower_bound({startTime, endTime});

        if (it != booking.end()) {
            if (endTime > it->first)
                return false;
        }

        if (it != booking.begin()) {
            auto prev = std::prev(it);
            if (startTime < prev->second)
                return false;
        }

        booking.insert({startTime, endTime});

        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */