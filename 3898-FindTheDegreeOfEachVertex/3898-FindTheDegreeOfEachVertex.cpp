// Last updated: 28/11/2026, 15:08:42
class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> ans(n, 0);
        
        for (int i = 0; i < n; i++) {
            int current_degree = 0;
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 1) {
                    current_degree++;
                }
            }
            ans[i] = current_degree;
        }
        return ans;
    }
};