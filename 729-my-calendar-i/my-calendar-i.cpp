class MyCalendar {
    // static bool sorting(pair<int, int> a, pair<int, int> b){
    //     return a.second <= b.second;
    // }
public:
    vector<pair<int, int>> arr;
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        for (const auto& interval : arr) {
            if (startTime < interval.second && endTime > interval.first) {
                return false;
            }
        }
        arr.push_back({startTime, endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */