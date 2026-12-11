// Last updated: 11/12/2026, 15:46:50
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4        int n = customers.size();
5        int alreadySatisfied = 0;
6
7        for (int i = 0; i < n; i++) {
8            if (grumpy[i] == 0) {
9                alreadySatisfied += customers[i];
10            }
11        }
12
13        int currentExtra = 0;
14        for (int i = 0; i < minutes; i++) {
15            if (grumpy[i] == 1) {
16                currentExtra += customers[i];
17            }
18        }
19
20        int maxExtra = currentExtra;
21
22        for (int i = minutes; i < n; i++) {
23            if (grumpy[i] == 1) {
24                currentExtra += customers[i];
25            }
26            if (grumpy[i - minutes] == 1) {
27                currentExtra -= customers[i - minutes];
28            }
29
30            maxExtra = max(maxExtra, currentExtra);
31        }
32
33        return alreadySatisfied + maxExtra;
34    }
35};