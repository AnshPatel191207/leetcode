// Last updated: 28/11/2026, 15:19:27
class Solution {
public:
    int countTriples(int n) {
        int count = 0;
        
        for (int a = 1; a <= n; a++) {
            
            for (int b = 1; b <= n; b++) {

                int c_square = (a * a) + (b * b);
                int c = sqrt(c_square);
                
                if (c <= n && c * c == c_square) {
                    count++;
                }
            }
        }
        
        return count;
    }
};