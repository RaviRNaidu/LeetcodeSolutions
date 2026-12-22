class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> hash(27, 0);
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(hash[s[i] - 'a'] == 0){
                cnt++;
            }
            hash[s[i] - 'a']++;
        }

        sort(hash.begin(), hash.end());
        int ans = 0;
        if(cnt <= k) return 0;
        int rem = cnt - k;
        int j = 0;
        while(rem){
            while(rem && j < 27){
                if(hash[j] > 0){
                    ans += hash[j];
                    hash[j] = 0;
                    rem--;
                }
                j++;
            }
        }
        return ans;
    }
};