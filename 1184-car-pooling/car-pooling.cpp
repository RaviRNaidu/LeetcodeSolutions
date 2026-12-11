class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> cap(1001, 0);
        for(auto& it : trips){
            int cnt = it[0];
            cap[it[1]] += cnt;
            cap[it[2]] -= cnt;
        }

        if(cap[0] > capacity) return false;
        for(int i=1;i<1001;i++){
            cap[i] = cap[i] + cap[i-1];
            if(cap[i] > capacity){
                return false;
            }
        }
        return true;
    }
};