class Solution {
    int reverse(int num){
        int res = 0;
        while(num > 0){
            int rem = num % 10;
            num /= 10;
            res += rem;
            if(num)res *= 10;
        }
        return res;
    }
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for(auto it : nums){
            mpp[it]++;
        }

        for(auto& it : nums){
            int temp = reverse(it);
            if(mpp.find(temp) == mpp.end()){
                return it;
            }
        }

        return -1;
    }
};