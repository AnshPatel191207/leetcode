// Last updated: 01/12/2026, 11:31:27
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4        stack<int> st;
5
6        for (int i = 0; i < nums.size(); i++) {
7            if (nums[i] != val) {
8                st.push(nums[i]);
9            }
10        }
11
12        int k = st.size();
13
14        for (int i = 0; i < k; i++) {
15            nums[i] = st.top();
16            st.pop();
17        }
18
19        return k;
20    }
21};