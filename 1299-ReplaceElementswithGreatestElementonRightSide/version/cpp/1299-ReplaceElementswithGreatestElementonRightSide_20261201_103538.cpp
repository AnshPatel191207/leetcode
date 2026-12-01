// Last updated: 01/12/2026, 10:35:38
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int maxRight = -1;
5        for (int i = arr.size() - 1; i >= 0; i--) {
6            int current = arr[i];
7            arr[i] = maxRight;
8            maxRight = max(maxRight, current);
9        }
10        return arr;
11    }
12};