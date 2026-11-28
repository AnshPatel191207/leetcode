// Last updated: 28/11/2026, 15:16:04
class Solution {
public:
    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
        int count = 0;
        
        for (int i = 0; i < hours.size(); i++) {
            if (hours[i] >= target) {
                count++;
            }
        }
        
        return count;
    }
};