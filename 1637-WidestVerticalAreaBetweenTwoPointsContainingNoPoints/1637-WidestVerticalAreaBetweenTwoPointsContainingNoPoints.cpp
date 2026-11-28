// Last updated: 28/11/2026, 15:20:39
class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> xCoords(n);
        
        for (int i = 0; i < n; ++i) {
            xCoords[i] = points[i][0];
        }
        
        sort(xCoords.begin(), xCoords.end());
        
        int maxWidth = 0;
        for (int i = 1; i < n; ++i) {
            int gap = xCoords[i] - xCoords[i - 1];
            if (gap > maxWidth) {
                maxWidth = gap;
            }
        }
        
        return maxWidth;
    }
};