// Last updated: 05/12/2026, 17:29:47
class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        vector<int> targetIndex;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) if (nums[i] == target) targetIndex.push_back(i);
        return targetIndex;
    }
};