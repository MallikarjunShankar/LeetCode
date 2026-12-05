// Last updated: 05/12/2026, 17:46:58
class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int sq = 0, n = nums.size();
        for (int d = 1; d * d <= n; d++) {
            if (n % d == 0) {
                sq += nums[d - 1] * nums[d - 1];
                if (d != n / d) sq += nums[n / d - 1] * nums[n / d - 1];
            }
        }
        return sq;
    }
};
