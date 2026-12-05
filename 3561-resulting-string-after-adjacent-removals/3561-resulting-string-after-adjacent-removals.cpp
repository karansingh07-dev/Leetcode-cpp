class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
      int n=s.size();
        for (int i=0;i<n;i++) {
            if (!st.empty()) {
                int diff = abs(st.top() - s[i]);
                if (diff == 1 || diff == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(s[i]);
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};