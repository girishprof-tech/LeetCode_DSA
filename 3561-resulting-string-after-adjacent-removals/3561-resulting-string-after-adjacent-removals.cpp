class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        string ans = "";
        stack<int> st;

        for (char ch : s) {
            if (!st.empty()) {
                int top = st.top();
                st.pop();
                
                if ((ch == 'a' && top == 25) || (ch == 'z' && top == 0)) {
                    continue;
                }
                if ((ch - 97 != top + 1) && (ch - 97 != top - 1)) {
                    st.push(top);
                    st.push(ch - 97);
                }
            }
            else {
                st.push(ch - 97);
            }
        }

        while (!st.empty()) {
            ans += st.top() + 97;
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};