// Last updated: 28/11/2026, 15:17:30
class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char> st;
        
        for (int i = 0; i < s.size(); i++) {
            if (st.count(s[i])) {
                return s[i];
            }
            st.insert(s[i]);
        }
        
        return ' ';
    }
};