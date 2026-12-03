/*
 * @lc app=leetcode id=1203 lang=cpp
 *
 * [1203] Sort Items by Groups Respecting Dependencies
 */

// @lc code=start
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupCount = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupCount++;
            }
        }

        vector<vector<int>> itemGraph(n), groupGraph(groupCount);
        vector<int> itemIndegree(n, 0), groupIndegree(groupCount, 0);
        for (int i = 0; i < n; i++) {
            for (int j : beforeItems[i]) {
                itemGraph[j].push_back(i);
                itemIndegree[i]++;
                if (group[j] != group[i]) {
                    groupGraph[group[j]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(n, itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupCount, groupGraph, groupIndegree);
        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        vector<vector<int>> buckets(groupCount);
        for (int item : itemOrder) {
            buckets[group[item]].push_back(item);
        }
        vector<int> result;
        for (int g : groupOrder) {
            for (int item : buckets[g]) {
                result.push_back(item);
            }
        }
        return result;
    }

private:
    vector<int> topoSort(int count, vector<vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;
        for (int i = 0; i < count; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : graph[u]) {
                if (--indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        if ((int)order.size() < count) {
            return {};
        }
        return order;
    }
};
// @lc code=end

