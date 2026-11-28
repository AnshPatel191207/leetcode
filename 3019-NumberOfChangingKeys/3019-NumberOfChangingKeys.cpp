// Last updated: 28/11/2026, 15:14:23
class Solution {
public:
    int countKeyChanges(string s) {
        int changes = 0;

        for (int i = 1; i < s.length(); i++) {
            if (tolower(s[i]) != tolower(s[i - 1])) {
                changes++;
            }
        }

        return changes;
    }
};