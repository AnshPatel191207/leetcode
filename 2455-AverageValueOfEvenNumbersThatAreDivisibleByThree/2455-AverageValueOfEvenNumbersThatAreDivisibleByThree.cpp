// Last updated: 28/11/2026, 15:17:17
class Solution {
public:
    int averageValue(vector<int>& nums) {
        int sum = 0;
        int count = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            
            if (nums[i] % 6 == 0) {
                sum += nums[i];
                count++;
            }
        }
        
        if (count == 0) {
            return 0;
        }
        
        return sum / count; 
    }
};