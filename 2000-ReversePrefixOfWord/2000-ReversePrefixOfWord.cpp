// Last updated: 28/11/2026, 15:18:50
class Solution {
public:
    string reversePrefix(string word, char ch) {
        for (int i = 0; i < word.length(); i++) {
            if (word[i] == ch) {
                int left = 0, right = i;
                while (left < right) {
                    char temp = word[left];
                    word[left] = word[right];
                    word[right] = temp;
                    left++;
                    right--;
                }
                return word;
            }
        }
        return word;
    }
};