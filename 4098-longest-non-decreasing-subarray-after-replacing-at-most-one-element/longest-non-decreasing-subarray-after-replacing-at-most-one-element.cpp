class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> suff(n, 1);
        vector<int> pref(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        for(int i=n-2;i>=0;i--){
            if(nums[i] <= nums[i+1]){
                suff[i] = suff[i+1] + 1;
            }
        }

        int ans = 1;
        for(int i=0;i<n;i++){
            ans = max({ans, pref[i], suff[i]});
            
            // Extend right run by replacing index 0
            if (i == 0 && i + 1 < n) {
                ans = max(ans, 1 + suff[i + 1]);
            }
            // Extend left run by replacing index n - 1
            else if (i == n - 1 && i - 1 >= 0) {
                ans = max(ans, 1 + pref[i - 1]);
            }
            // Bridge left and right around index i
            else if (i > 0 && i + 1 < n) {
                if (nums[i - 1] <= nums[i + 1]) {
                    ans = max(ans, pref[i - 1] + 1 + suff[i + 1]);
                } else {
                    ans = max(ans, max(pref[i - 1], suff[i + 1]) + 1);
                }
            }
        }
        return ans;
    }
};