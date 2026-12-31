class Solution {
    long long recursion(int i, int k, vector<long long>& prefixSum, vector<long long>& costPresum, int n, vector<long long>& dp){
        if(i == n) return 0;

        if(dp[i] != -1) return dp[i];
        long long suffixKCost = 1LL * k * (costPresum[n] - costPresum[i]);

        long long ans = LLONG_MAX;
        for(int j=i;j<n;j++){
            long long currentCost = prefixSum[j] * (costPresum[j + 1] - costPresum[i]);
            ans = min(ans, currentCost + suffixKCost + recursion(j+1, k, prefixSum, costPresum, n, dp));
        }

        return dp[i] = ans;
    }
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefixSum(n);
        prefixSum[0] = nums[0];
        for(int i=1;i<n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        vector<long long> costPresum(n+1, 0);
        for(int i=1;i<=n;i++){
            costPresum[i] = costPresum[i-1] + cost[i-1];
        }

        vector<long long> dp(n, -1);
        return recursion(0, k, prefixSum, costPresum, n, dp);
    }
};