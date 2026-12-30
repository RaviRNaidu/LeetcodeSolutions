class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> mpp;
        for(int i=0;i<n;i++){
            mpp[arr[i]]++;
        }

        unordered_map<string, int> mpp2;
        for(auto& it : mpp){
            if(it.second == 1){
                mpp2[it.first] = 1;
            }
        }

        int cnt = 0;
        for(int i=0;i<n;i++){
            if(mpp2.find(arr[i]) != mpp2.end()){
                cnt++;
                if(cnt == k){
                    return arr[i];
                }
            }
        }

        return "";
    }
};