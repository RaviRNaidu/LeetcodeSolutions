class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        int m = nums.size();
        unordered_map<int, int> mpp;
        for(int i=0;i<m;i++){
            mpp[nums[i]] = i;
        }

        for(int i=0;i<n;i++){
            mpp[operations[i][1]] = mpp[operations[i][0]];
            mpp.erase(operations[i][0]);
        }

        for(auto& it : mpp){
            nums[it.second] = it.first;
        }

        return nums;
    }
};