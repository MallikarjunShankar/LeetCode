// Last updated: 12/2/2026, 10:19:42 PM
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        string first = strs.front();
        string last = strs.back();
        int i;
        for (i = 0; i < first.size() && i < last.size(); i++) {
            if (first[i] == last[i]) continue;
            else break;
        }
        return first.substr(0, i);
    }
};