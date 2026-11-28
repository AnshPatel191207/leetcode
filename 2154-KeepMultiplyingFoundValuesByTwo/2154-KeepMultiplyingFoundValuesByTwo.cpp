// Last updated: 28/11/2026, 15:18:05
class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == original) {
                original *= 2;
            }
        }
        
        return original;
    }
};