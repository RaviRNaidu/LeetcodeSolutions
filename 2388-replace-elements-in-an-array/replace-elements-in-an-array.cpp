class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = operations.size();
        int m = nums.size();
        unordered_map<int, int> mpp;
        for(int i=0;i<n;i++){
            if(mpp.find(operations[i][0]) != mpp.end()){
                mpp[operations[i][1]] = mpp[operations[i][0]];
                mpp.erase(operations[i][0]);
            }
            else{
                mpp[operations[i][1]] = operations[i][0];
            }
        }

        unordered_map<int, int> mpp2;
        for(int i=0;i<m;i++){
            mpp2[nums[i]] = i;
        }

        for(auto& it : mpp){
            nums[mpp2[it.second]] = it.first;
        }

        return nums;
    }
};