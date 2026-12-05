class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        int n = s.size();
        for(int i=0;i<n;i++){
            int curr = s[i] - 'a';
            int l = curr - 1;
            int r = (curr + 1) % 26;
            if(l < 0) l = 25;
            if(st.empty() || (st.top() != l  && st.top() != r)){
                st.push(curr);
            }
            else{
                st.pop();
            }
        }

        string ans = "";
        while(!st.empty()){
            ans += (st.top() + 'a');
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};