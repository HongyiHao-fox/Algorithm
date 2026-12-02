/*
 * @lc app=leetcode id=1201 lang=cpp
 *
 * [1201] Ugly Number III
 */

// @lc code=start
class Solution {
public:
    long long lcm(long long x, long long y) {
        long long gcd = std::__gcd(x, y);
        return x / gcd * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B);
        long long bc = lcm(B, C);
        long long ac = lcm(A, C);
        long long abc = lcm(A, bc);

        auto count = [&](long long x) {
            return x / A + x / B + x / C - x / ab - x / bc - x / ac + x / abc;
        };
        long long left = 1, right = 2e9;
        while (left < right) {
            long long mid = left + (right - left) / 2;
            if (count(mid) < n) left = mid + 1;
            else right = mid;
        }
        return left;
    }
};
// @lc code=end

