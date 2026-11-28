// Last updated: 28/11/2026, 15:18:11
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> result;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < pivot) {
                result.push_back(nums[i]);
            }
        }
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == pivot) {
                result.push_back(nums[i]);
            }
        }
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > pivot) {
                result.push_back(nums[i]);
            }
        }
        
        return result;
    }
};