// Last updated: 28/11/2026, 15:13:10
class Solution {
public:
    bool isSubstringPresent(string s) {
        bool seen[26][26] = {};

        int n = s.size();

        for (int i = 0; i < n - 1; i++) {
            seen[s[i + 1] - 'a'][s[i] - 'a'] = true;
        }

        for (int i = 0; i < n - 1; i++) {
            if (seen[s[i] - 'a'][s[i + 1] - 'a']) {
                return true;
            }
        }

        return false;
    }
};