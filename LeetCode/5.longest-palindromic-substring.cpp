/*
 * @lc app=leetcode id=5 lang=cpp
 *
 * [5] Longest Palindromic Substring
 */

// @lc code=start
class Solution {
  public:
    string longestPalindrome(string s) {
        int n = s.size();
        int start = 0, maxLen = 1;
        
        for (int center = 0; center < n; center++) {
            int len1 = expand(s, center, center);
            int len2 = expand(s, center, center + 1);

            int len = max(len1, len2);
            if (len > maxLen) {
                maxLen = len;
                start = center - (len - 1) / 2;
            }
        }
        return s.substr(start, maxLen);
    }

  private:
    int expand(const string& s, int left, int right) {
        while (left >= 0 && right < (int)s.size() && s[left] == s[right]) {
            left--;
            right++;
        }
        return right - left - 1;
    }
};
// @lc code=end
