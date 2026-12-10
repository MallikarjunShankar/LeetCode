// Last updated: 10/12/2026, 14:33:15
class Solution {
public:
    bool canAliceWin(int n) {
        int take = 10;
        bool Alice = true;
        while (n >= take) {
            n -= take;
            take--;
            Alice = !Alice;
        }
        return !Alice;
    }
};