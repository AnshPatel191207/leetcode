// Last updated: 28/11/2026, 15:19:53
class Solution {
public:
    bool squareIsWhite(string coordinates) {
        int sum = coordinates[0] + coordinates[1];
        return sum%2!=0;
    }
};