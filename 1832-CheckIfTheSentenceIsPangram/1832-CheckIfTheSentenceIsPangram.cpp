// Last updated: 28/11/2026, 15:19:43
class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_set<char> st;

        for (int i = 0; i < sentence.size(); i++) {
            st.insert(sentence[i]);
        }

        return st.size() == 26;
    }
};