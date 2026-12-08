// Last updated: 09/12/2026, 02:14:18
class Solution {
public:
    int titleToNumber(string columnTitle) {
        int result = 0;
        for (char c : columnTitle) {
            int val = c - 'A' + 1;
            result = result * 26 + val;
        }
        return result;
    }
};