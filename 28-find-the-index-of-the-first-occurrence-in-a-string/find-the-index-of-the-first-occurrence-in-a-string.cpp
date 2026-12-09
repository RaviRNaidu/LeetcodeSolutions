class Solution {
    bool check(string haystack, string needle, int i, int m){
        return haystack.substr(i, m) == needle;
    }
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        for(int i=0;i<n;i++){
            if(haystack[i] == needle[0]){
                if(check(haystack, needle, i, m)){
                    return i;
                }
            }
        }

        return -1;
    }
};