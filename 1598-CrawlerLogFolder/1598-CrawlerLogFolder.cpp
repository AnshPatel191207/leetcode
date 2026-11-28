// Last updated: 28/11/2026, 15:20:50
class Solution {
public:
    int minOperations(vector<string>& logs) {
        int depth = 0;

        for (int i = 0; i < logs.size(); i++) {
            if (logs[i] == "../") {
                if (depth > 0) {
                    depth--;
                }
            } else if (logs[i] == "./") {
                continue;
            } else {
                depth++;
            }
        }

        return depth;
    }
};