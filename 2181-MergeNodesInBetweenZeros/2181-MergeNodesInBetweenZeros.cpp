// Last updated: 28/11/2026, 15:17:57
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        ListNode* modify = head->next;
        ListNode* curr = head->next;

        while (curr != nullptr) {
            int sum = 0;

            while (curr != nullptr && curr->val != 0) {
                sum += curr->val;
                curr = curr->next;
            }

            modify->val = sum;

            curr = curr->next;

            modify->next = curr;
            modify = curr;
        }

        return head->next;
    }
};