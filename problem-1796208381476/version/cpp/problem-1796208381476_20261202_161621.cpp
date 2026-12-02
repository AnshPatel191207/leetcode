// Last updated: 02/12/2026, 16:16:21
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        for (int i = 1; i <= num / i; i++) {
5            if (i * i == num) return true;
6        }
7        return false;
8    }
9};