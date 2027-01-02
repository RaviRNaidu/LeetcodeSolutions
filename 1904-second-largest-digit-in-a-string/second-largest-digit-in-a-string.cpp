class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int maxi = -1;
        int smaxi = -1;
        for(int i=0;i<n;i++){
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i] - '0' > maxi){
                    smaxi = maxi;
                    maxi = s[i] - '0';
                }
                else if(s[i] - '0' > smaxi && s[i] - '0' != maxi){
                    smaxi = s[i] - '0';
                }
            }
        }

        return smaxi;
    }
};