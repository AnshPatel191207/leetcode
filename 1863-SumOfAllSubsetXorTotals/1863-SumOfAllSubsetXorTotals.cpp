// Last updated: 28/11/2026, 15:19:33
class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int totalOr = 0;
        
        for (int i = 0; i < nums.size(); ++i) {
            totalOr |= nums[i];
        }
        
        return totalOr << (nums.size() - 1);
    }
};