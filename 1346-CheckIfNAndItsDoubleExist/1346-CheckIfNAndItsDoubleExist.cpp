// Last updated: 28/11/2026, 15:22:03
class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        int n = arr.size();

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i != j && arr[i] == 2 * arr[j]) {
                    return true;
                }
            }
        }

        return false;
    }
};