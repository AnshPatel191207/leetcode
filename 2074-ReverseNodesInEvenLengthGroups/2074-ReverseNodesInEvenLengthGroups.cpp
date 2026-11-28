// Last updated: 28/11/2026, 15:18:39
class Solution {
public:
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        vector<int> vals;
        ListNode* curr = head;
        while (curr) {
            vals.push_back(curr->val);
            curr = curr->next;
        }

        int n = vals.size();
        int idx = 0;
        int groupSize = 1;

        while (idx < n) {
            int len = min(groupSize, n - idx);
            if (len % 2 == 0) {
                reverse(vals.begin() + idx, vals.begin() + idx + len);
            }
            idx += len;
            groupSize++;
        }

        curr = head;
        for (int i = 0; i < n; ++i) {
            curr->val = vals[i];
            curr = curr->next;
        }

        return head;
    }
};