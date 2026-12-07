// Last updated: 07/12/2026, 15:57:45
1class Solution {
2public:
3    TreeNode* prev = nullptr;
4
5    bool isValidBST(TreeNode* root) {
6        if (root == nullptr) {
7            return true;
8        }
9
10        if (isValidBST(root->left) == false) {
11            return false;
12        }
13
14        if (prev != nullptr && root->val <= prev->val) {
15            return false;
16        }
17        prev = root;
18
19        return isValidBST(root->right);
20    }
21};