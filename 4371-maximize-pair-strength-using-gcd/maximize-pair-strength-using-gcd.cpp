class Solution {
    long long cal(long long i, long long j){
        return (i * j) / (gcd(i, j) * gcd(i, j));
    }
public:
    long long maxPairStrength(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                ans = max(ans, cal(nums[i], nums[j]));
            }
        }
        return ans;
    }
};