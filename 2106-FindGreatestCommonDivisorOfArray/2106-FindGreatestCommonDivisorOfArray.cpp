// Last updated: 06/12/2026, 11:03:40
class Solution {
public:
    int findGCD(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int a = nums.front(), b = nums.back();
        int d = a;
        while (a % d != 0 || b % d != 0) d--;
        return d;
    }
};