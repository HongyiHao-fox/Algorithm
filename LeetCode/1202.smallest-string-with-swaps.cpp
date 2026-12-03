/*
 * @lc app=leetcode id=1202 lang=cpp
 *
 * [1202] Smallest String With Swaps
 */

// @lc code=start
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        parent[find(a)] = find(b);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;

        for (int i = 0; i < (int)pairs.size(); i++) {
            int a = pairs[i][0];
            int b = pairs[i][1];
            unite(a, b);
        }

        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        for (auto& idx : groups) {
            if (idx.empty()) continue;

            string chars;
            for (int i : idx) chars.push_back(s[i]);

            sort(chars.begin(), chars.end());

            for (int k = 0; k < (int)idx.size(); k++) {
                s[idx[k]] = chars[k];
            }
        }

        return s;
    }
};
// @lc code=end

