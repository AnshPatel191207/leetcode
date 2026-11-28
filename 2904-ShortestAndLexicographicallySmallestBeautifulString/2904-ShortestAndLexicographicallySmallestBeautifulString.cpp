// Last updated: 28/11/2026, 15:15:24
class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int left = 0;
        int ones = 0;

        string ans = "";
        int bestLen = INT_MAX;

        for (int right = 0; right < s.size(); right++) {
            if (s[right] == '1')
                ones++;

            while (ones > k) {
                if (s[left] == '1')
                    ones--;
                left++;
            }

            while (ones == k && left < right && s[left] == '0')
                left++;

            if (ones == k) {
                string cur = s.substr(left, right - left + 1);

                if (cur.size() < bestLen) {
                    bestLen = cur.size();
                    ans = cur;
                } else if (cur.size() == bestLen && cur < ans) {
                    ans = cur;
                }
            }
        }

        return ans;
    }
};