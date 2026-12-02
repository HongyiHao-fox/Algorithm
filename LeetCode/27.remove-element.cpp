/*
 * @lc app=leetcode id=27 lang=cpp
 *
 * [27] Remove Element
 */

// @lc code=start
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    int n = nums.size();
    int pos = 0, find = 0;
    while (pos < n) {
        if (nums[pos] == val) {
            if (find <= pos) find = pos + 1;
            while (find < n && nums[find] == val) ++find;
            if (find == n) break;
            swap(nums[pos], nums[find]);
        }
        ++pos;
    }
    return pos;
}
};
// @lc code=end

