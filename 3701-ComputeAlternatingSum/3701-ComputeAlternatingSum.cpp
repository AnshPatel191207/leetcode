// Last updated: 28/11/2026, 15:09:33
class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int sum = 0;
        for(int i=0; i<nums.size(); i++){
            if(i%2==0){
                sum = sum + nums[i];
            }
            else{
                sum = sum - nums[i];
            }
        }
        return sum;
    }
};