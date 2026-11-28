// Last updated: 28/11/2026, 15:09:18
class Solution {
public:
    string reversePrefix(string s, int k) {
        
        int left = 0;
        int right = k - 1;
        
        while (left < right) {
            
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            
            left++;
            right--;
        }
        
        return s;
    }
};