// Last updated: 28/11/2026, 15:15:17
class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        long long max_val = 0;
        int n = nums.size();
        
        for (int i = 0; i < n - 2; i++) {
            
            for (int j = i + 1; j < n - 1; j++) {
                
                for (int k = j + 1; k < n; k++) {
                    
                    long long current_val = (long long)(nums[i] - nums[j]) * nums[k];
                    
                    if (current_val > max_val) {
                        max_val = current_val;
                    }
                }
            }
        }
        
        return max_val;
    }
};