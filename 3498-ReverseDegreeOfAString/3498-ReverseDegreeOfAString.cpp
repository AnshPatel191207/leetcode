// Last updated: 28/11/2026, 15:11:03
class Solution {
public:
    int reverseDegree(string s) {
        int totalDegree = 0;
        int n = s.length();
        
        for (int i = 0; i < n; i++) {
            int revAlphabetIndex = 26 - (s[i] - 'a');
            
            int stringIndex = i + 1;
            
            totalDegree += revAlphabetIndex * stringIndex;
        }
        
        return totalDegree;
    }
};