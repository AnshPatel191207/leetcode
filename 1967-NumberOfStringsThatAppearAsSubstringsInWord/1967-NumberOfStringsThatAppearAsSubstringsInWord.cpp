// Last updated: 28/11/2026, 15:19:13
class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int count = 0;
        
        for (int i = 0; i < patterns.size(); i++) {
            
            if (word.contains(patterns[i])) {
                count++;
            }
        }
        
        return count;
    }
};