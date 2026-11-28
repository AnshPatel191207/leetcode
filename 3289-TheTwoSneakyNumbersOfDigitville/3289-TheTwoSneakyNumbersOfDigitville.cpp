// Last updated: 28/11/2026, 15:12:05
class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> result;
        
        for (size_t i = 1; i < nums.size(); ++i) {
            if (nums[i] == nums[i - 1]) {
                result.push_back(nums[i]);
            }
        }
        
        return result;
    }
};