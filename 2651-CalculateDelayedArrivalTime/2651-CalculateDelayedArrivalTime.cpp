// Last updated: 28/11/2026, 15:16:25
class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
        int totalTime = arrivalTime + delayedTime;
        if (totalTime >= 24) {
            return totalTime - 24;
        }
        return totalTime;
    }
};