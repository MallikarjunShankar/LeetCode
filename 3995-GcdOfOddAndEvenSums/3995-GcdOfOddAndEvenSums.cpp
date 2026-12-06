// Last updated: 06/12/2026, 10:56:25
class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int evenSum = 0, oddSum = 0;
        for (int i = 0; i < n; i++) {
            evenSum += (i + 1) * 2;
            oddSum += i * 2 + 1;
        }
        int x = oddSum;
        while (oddSum % x != 0 || evenSum % x != 0) x--;
        return x;
    }
};