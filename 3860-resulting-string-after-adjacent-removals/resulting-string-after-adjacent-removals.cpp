class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.size();
        for(int i=0;i<n;i++){
            int curr = s[i] - 'a';
            int l = curr - 1;
            if(l < 0) l = 25;
            if(st.empty() || ((st.top() - 'a') != l  && (st.top() - 'a') != ((curr) + 1) % 26)){
                st.push(s[i]);
            }
            else{
                st.pop();
            }
        }

        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};