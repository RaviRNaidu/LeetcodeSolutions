class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> hash(n+1, 0);
        for(int i=0;i<n;i++){
            if(lights[i]){
                int l = max(0, i - lights[i]);
                int r = min(n-1, i + lights[i]);
                hash[l] += 1;
                hash[r+1] += -1;
            }
        }

        for(int i=1;i<n+1;i++){
            hash[i] += hash[i-1];
        }

        int ans = 0;
        for(int i=0;i<n-1;i++){
            if(hash[i] == 0){
                ans++;
                hash[i] = 1;
                hash[i+1] = 1;
                hash[i+2] = 1;
            }
        }

        if(hash[n-1] == 0) ans++;
        return ans;
    }
};