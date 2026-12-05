
class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;

        for(int i = 0; i < n; i++) {
            if(!st.empty() && abs((int)(s[i]-'a') - (int)(st.top()-'a')) == 1) {
                st.pop();
            }
            else if(!st.empty() && abs((int)(s[i]-'a') - (int)(st.top()-'a')) == 25) {
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }

        string ans;
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(begin(ans), end(ans));
        return ans;
    }
};
