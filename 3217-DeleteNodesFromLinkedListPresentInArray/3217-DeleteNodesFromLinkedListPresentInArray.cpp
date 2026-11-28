// Last updated: 28/11/2026, 15:12:21
class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        vector<bool> present(100001, false);
        for (int x : nums) {
            present[x] = true;
        }

        while (head != nullptr && present[head->val]) {
            head = head->next;
        }

        ListNode* curr = head;
        while (curr != nullptr && curr->next != nullptr) {
            if (present[curr->next->val]) {
                curr->next = curr->next->next;
            } else {
                curr = curr->next;
            }
        }

        return head;
    }
};