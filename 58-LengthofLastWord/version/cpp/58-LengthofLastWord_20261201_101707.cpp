// Last updated: 01/12/2026, 10:17:07
1class Solution {
2public:
3    int lengthOfLastWord(string s) {
4        stack<char> st;
5        
6        for (int i = 0; i < s.length(); i++) {
7            st.push(s[i]);
8        }
9        
10        while (!st.empty() && st.top() == ' ') {
11            st.pop();
12        }
13        
14        int length = 0;
15        while (!st.empty() && st.top() != ' ') {
16            length++;
17            st.pop();
18        }
19        
20        return length;
21    }
22};