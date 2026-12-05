// Last updated: 05/12/2026, 17:43:44
class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int sq = 0, n = nums.size();
        for (int i = 0; i < n; i++) if (n % (i + 1) == 0) sq += nums[i] * nums[i];
        return sq;
    }
};