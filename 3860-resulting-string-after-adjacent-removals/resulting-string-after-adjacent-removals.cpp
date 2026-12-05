class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string res = "";
        stack<char> st;
        st.push(s[0]);
        int i = 1;
        while (i < n) {
            if (!st.empty()) {
                if ((st.top() == 'z' && s[i] == 'a') ||
                    (st.top() == 'a' && s[i] == 'z')) {
                    st.pop();
                } else if (abs((st.top() - 'a') - (s[i] - 'a')) == 1) {
                    st.pop();
                } else {
                    st.push(s[i]);
                }
            }
            else {
                st.push(s[i]);
            }
            i++;
        }
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};