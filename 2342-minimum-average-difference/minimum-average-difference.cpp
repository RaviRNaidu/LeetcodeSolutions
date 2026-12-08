class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long ls = 0;
        long long rs = accumulate(nums.begin(), nums.end(), 0LL);
        int ans = -1;
        long long avg = LLONG_MAX;
        for(int i=0;i<n-1;i++){
            ls += nums[i];
            rs -= nums[i];
            long long temp = (long long)((long long)ls / (long long)(i+1)) - (long long)((long long)rs / (long long)(n-i-1));
            if(llabs(temp) < avg){
                avg = llabs(temp);
                ans = i;
            }
        }
        ls += nums[n-1];
        if((long long)(ls / n) < avg){
            avg = (long long)(ls / n);
            ans = n-1;
        }
        return ans;
    }
};