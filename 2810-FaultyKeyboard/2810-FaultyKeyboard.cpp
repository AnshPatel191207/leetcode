// Last updated: 28/11/2026, 15:16:00
class Solution {
public:
    string finalString(string s) {
        string res = "";
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == 'i') {
                reverse(res.begin(), res.end());
            } else {
                res += s[i];
            }
        }
        
        return res;
    }
};