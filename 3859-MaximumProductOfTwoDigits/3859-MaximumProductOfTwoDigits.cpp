// Last updated: 06/12/2026, 10:16:23
class Solution {
public:
    int maxProduct(int n) {
        vector<int> digits;
        while (n > 0) {
            digits.push_back(n % 10);
            n /= 10;
        }
        sort(digits.begin(), digits.end());
        n = digits.size();
        return digits[n - 1] * digits[n - 2];
    }
};