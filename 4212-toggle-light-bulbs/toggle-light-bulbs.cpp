class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> hash(101, false);
        for(int i=0;i<bulbs.size();i++){
            hash[bulbs[i]] = !hash[bulbs[i]];
        }

        vector<int> ans;
        for(int i=0;i<101;i++){
            if(hash[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};