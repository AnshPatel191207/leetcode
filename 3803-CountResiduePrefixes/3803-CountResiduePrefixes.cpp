// Last updated: 28/11/2026, 15:08:51
class Solution {
public:
    int residuePrefixes(string s) {
        unordered_set<char> st;
        int ans = 0;

        for (int i = 1; i <= s.size(); i++) {
            st.insert(s[i - 1]);

            if (st.size() == i % 3) {
                ans++;
            }
        }

        return ans;
    }
};