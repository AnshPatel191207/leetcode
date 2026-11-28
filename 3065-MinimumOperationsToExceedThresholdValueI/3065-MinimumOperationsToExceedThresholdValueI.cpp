// Last updated: 28/11/2026, 15:14:20
class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int operations = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < k) {
                operations++;
            }
        }
        
        return operations;
    }
};