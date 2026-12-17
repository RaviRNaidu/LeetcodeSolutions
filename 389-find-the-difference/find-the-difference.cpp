class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }

        for(int i=0;i<t.size();i++){
            if(mpp.find(t[i]) == mpp.end()){
                return t[i];
            }
            else{
                mpp[t[i]]--;
                if(mpp[t[i]] == 0){
                    mpp.erase(t[i]);
                }
            }
        }

        return 0;
    }
};