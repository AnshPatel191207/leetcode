// Last updated: 01/12/2026, 16:17:28
1class Solution {
2public:
3    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
4        int n = grid.size();
5        int repeated = -1, missing = -1;
6        
7        for (int num = 1; num <= n * n; num++) {
8            int count = 0;
9            
10            for (int i = 0; i < n; i++) {
11                for (int j = 0; j < n; j++) {
12                    if (grid[i][j] == num) {
13                        count++;
14                    }
15                }
16            }
17            
18            if (count == 2) repeated = num;
19            if (count == 0) missing = num;
20        }
21        
22        return {repeated, missing};
23    }
24};