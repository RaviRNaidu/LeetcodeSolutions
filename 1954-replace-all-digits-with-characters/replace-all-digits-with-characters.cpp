class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans = s;
        for(int i=1;i<n;i+=2){
            int temp = s[i-1] - 'a';
            temp += s[i] - '0';
            ans[i] = temp + 'a';
        }

        return ans;
    }
};