class MyCalendar {
private:
    set<pair<int, int>> bookings;
public:
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        auto it = bookings.lower_bound({startTime, endTime}); 

        if (it != bookings.end()) {
            if (endTime > it->first) {
                return false;
            }
        }

        if (it != bookings.begin()) {
            auto prev = std::prev(it);

            if (startTime < prev->second) {
                return false;
            }
        }

        bookings.insert({startTime, endTime});

        return true; 
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */