// Last updated: 02/12/2026, 23:26:10
1class Solution {
2public:
3    void reorderList(ListNode* head) {
4        if (!head || !head->next) return;
5
6        vector<ListNode*> nodes;
7        ListNode* curr = head;
8
9        while (curr != nullptr) {
10            nodes.push_back(curr);
11            curr = curr->next;
12        }
13
14        int i = 0;
15        int j = nodes.size() - 1;
16
17        while (i < j) {
18            nodes[i]->next = nodes[j];
19            i++;
20
21            if (i == j) break;
22            
23            nodes[j]->next = nodes[i];
24            j--;
25        }
26
27        nodes[i]->next = nullptr;
28    }
29};