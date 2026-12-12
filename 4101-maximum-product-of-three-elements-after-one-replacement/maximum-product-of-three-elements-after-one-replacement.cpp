class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi = abs(nums[0]);
        long long smaxi = abs(nums[1]);
        if(smaxi > maxi) swap(maxi, smaxi);
        for(int i=2;i<n;i++){
            if(abs(nums[i]) > maxi){
                smaxi = maxi;
                maxi = abs(nums[i]);
            }
            else if(abs(nums[i]) > smaxi){
                smaxi = abs(nums[i]);
            }
        }

        if(maxi == 0 || smaxi == 0) return 0;
        return (long long)(maxi * (long long)smaxi * 1e5);
    }
};