// Last updated: 28/11/2026, 15:14:56
class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> result;
        
        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < words[i].size(); j++) {
                if (words[i][j] == x) {
                    result.push_back(i);
                    break;
                }
            }
        }
        return result;
    }
};