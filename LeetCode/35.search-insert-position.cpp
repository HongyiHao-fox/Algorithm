/*
 * @lc app=leetcode id=35 lang=cpp
 *
 * [35] Search Insert Position
 */

// @lc code=start
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        vector<int> v = nums;
        int left = 0, right = v.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (v[mid] == target) return mid;
            if (v[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return left;
    }
};
// @lc code=end

