/*
 * @lc app=leetcode id=69 lang=cpp
 *
 * [69] Sqrt(x)
 */

// @lc code=start
class Solution {
  public:
    int mySqrt(int x) {
        if (x < 2) return x;
        long long i = 1;
        for (; i < x / 2 + 1; i++) {
            if (i * i == x) {
                return (int)i;
            } else if (i * i > x) {
                return (int)(i - 1);
            }
        }
        return x / 2;
    }
};
// @lc code=end
