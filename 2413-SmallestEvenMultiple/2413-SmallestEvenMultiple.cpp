// Last updated: 28/11/2026, 15:17:20
class Solution {
public:
    int smallestEvenMultiple(int n) {
        int i=n;
        while(true){
            if(i%2==0 && i%n==0){
                return i;
            }
            i++;
        }
    }
};