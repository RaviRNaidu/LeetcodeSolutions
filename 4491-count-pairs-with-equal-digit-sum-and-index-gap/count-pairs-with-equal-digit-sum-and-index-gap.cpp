class Solution {
    long long sumation(long long n){
        long long sum = 0;
        while(n > 0){
            long long rem = n % 10;
            sum += rem;
            n = n / 10;
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<long long, vector<int>> mpp;
        long long ans = 0;
        for(int i=0;i<n;i++){
            long long s = sumation(nums[i]);
            if (mpp.find(s) != mpp.end()) {
                int j = upper_bound(
                    mpp[s].begin(), mpp[s].end(), i - d
                ) - mpp[s].begin();

                ans += j;
            }

            mpp[s].push_back(i);
        }
        return ans;
    }
};