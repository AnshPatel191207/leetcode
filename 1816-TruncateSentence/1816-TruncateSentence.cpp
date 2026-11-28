// Last updated: 28/11/2026, 15:19:47
class Solution {
public:
    string truncateSentence(string s, int k) {
        int spaceCount = 0;
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == ' ') {
                spaceCount++;
            }
            
            if (spaceCount == k) {
                return s.substr(0, i);
            }
        }
        
        return s;
    }
};