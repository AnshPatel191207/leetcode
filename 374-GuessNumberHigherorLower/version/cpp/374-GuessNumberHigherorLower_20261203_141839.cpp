// Last updated: 03/12/2026, 14:18:39
1class Solution {
2public:
3    int guessNumber(int n) {
4        int low = 1;
5        int high = n;
6        
7        while (low <= high) {
8            int mid = low + (high - low) / 2;
9            int res = guess(mid);
10            
11            if (res == 0) {
12                return mid;
13            } else if (res == -1) {
14                high = mid - 1;
15            } else {
16                low = mid + 1;
17            }
18        }
19        
20        return -1;
21    }
22};