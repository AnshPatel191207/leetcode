// Last updated: 28/11/2026, 15:21:11
class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n = s.length();
        string shuffled = s; 
        
        for (int i = 0; i < n; i++) {
            shuffled[indices[i]] = s[i];
        }
        
        return shuffled;
    }
};