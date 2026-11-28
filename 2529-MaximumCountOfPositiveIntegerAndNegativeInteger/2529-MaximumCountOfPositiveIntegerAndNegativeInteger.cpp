// Last updated: 28/11/2026, 15:17:01
class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int neg = 0, pos = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                neg++;
            } else if (nums[i] > 0) {
                pos++;
            }
        }
        
        return neg > pos ? neg : pos;
    }
};