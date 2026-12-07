// Last updated: 07/12/2026, 19:41:02
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), buckets = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (hamsters[i + 1] == '.' && i + 1 < n) {
                    buckets++;
                    i += 2;
                } else if (i > 0 && hamsters[i - 1] == '.') buckets++;
                else return -1;
            }
        }
        return buckets;
    }
};