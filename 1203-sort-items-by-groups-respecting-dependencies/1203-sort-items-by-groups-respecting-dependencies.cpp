class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree, vector<int>& nodes) {
        queue<int> q;

        for (int x : nodes) {
            if (indegree[x] == 0) {
                q.push(x);
            }
        }

        vector<int> ans;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            ans.push_back(u);

            for (int v : graph[u]) {
                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
        if (ans.size() != nodes.size()) {
            return {};
        }

        return ans;
    }
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        vector<vector<int>> groupItems(m);

        for (int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);

            for (int j : beforeItems[i]) {
                if (group[i] == group[j]) {
                    itemGraph[j].push_back(i);
                    itemIndegree[i]++;
                } else {
                    groupGraph[group[j]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }
        vector<int> groups(m);
        for (int i = 0; i < m; i++) {
            groups[i] = i;
        }

        vector<int> groupOrder = topoSort(groupGraph, groupIndegree, groups);

        if (groupOrder.size() != m) {
            return {};
        }
        vector<int> result;

        for (int g : groupOrder) {
            vector<int> items = topoSort(itemGraph, itemIndegree, groupItems[g]);

            if (items.size() != groupItems[g].size()) {
                return {};
            }

            for (int x : items) {
                result.push_back(x);
            }
        }
        return result;
    }
};
