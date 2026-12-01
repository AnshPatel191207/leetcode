// Last updated: 01/12/2026, 10:46:22
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int n = arr.size();
5        stack<int> st;
6        st.push(-1);
7
8        for (int i = n - 1; i >= 0; i--) {
9            int current = arr[i];
10            arr[i] = st.top();
11            if (current > st.top()) {
12                st.push(current);
13            }
14        }
15        return arr;
16    }
17};