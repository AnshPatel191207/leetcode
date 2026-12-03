// Last updated: 03/12/2026, 23:07:54
1class Solution {
2public:
3    vector<int> asteroidCollision(vector<int>& asteroids) {
4        vector<int> st;
5        
6        for (int i = 0; i < asteroids.size(); i++) {
7            int curr = asteroids[i];
8            bool destroyed = false;
9            
10            while (!st.empty() && st.back() > 0 && curr < 0) {
11                if (st.back() < -curr) {
12                    st.pop_back();
13                } else if (st.back() == -curr) {
14                    st.pop_back();
15                    destroyed = true;
16                    break;
17                } else {
18                    destroyed = true;
19                    break;
20                }
21            }
22            
23            if (!destroyed) {
24                st.push_back(curr);
25            }
26        }
27        
28        return st;
29    }
30};