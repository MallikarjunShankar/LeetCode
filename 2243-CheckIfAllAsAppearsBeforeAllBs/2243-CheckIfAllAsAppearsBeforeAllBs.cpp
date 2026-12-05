// Last updated: 05/12/2026, 16:27:45
class Solution {
public:
    bool checkString(string s) {
        int i = 0, n = s.length();
        while (s[i] == 'a') i++;
        for (i; i < n; i++) if (s[i] == 'a') return false;
        return true;
    }
};