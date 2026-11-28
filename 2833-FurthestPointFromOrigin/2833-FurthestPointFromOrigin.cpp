// Last updated: 28/11/2026, 15:15:43
class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int left = 0;
        int right = 0;
        int blank = 0;

        for (int i = 0; i < moves.length(); i++) {
            if (moves[i] == 'L') {
                left++;
            } else if (moves[i] == 'R') {
                right++;
            } else if (moves[i] == '_') {
                blank++;
            }
        }

        return abs(left - right) + blank;
    }
};