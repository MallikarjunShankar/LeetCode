// Last updated: 09/12/2026, 14:48:40
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size() - 1;
        return (nums[n] - 1) * (nums[n - 1] - 1);
    }
};