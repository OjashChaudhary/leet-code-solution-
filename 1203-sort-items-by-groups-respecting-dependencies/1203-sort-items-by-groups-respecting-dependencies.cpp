class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }
        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemIndegree(n, 0), groupIndegree(m, 0);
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
        auto topo = [](vector<vector<int>>& graph,
                       vector<int>& indegree,
                       vector<int>& nodes) {
            queue<int> q;

            for (int x : nodes) {
                if (indegree[x] == 0)
                    q.push(x);
            }
            vector<int> order;
            order.reserve(nodes.size());

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                order.push_back(u);

                for (int v : graph[u]) {
                    if (--indegree[v] == 0)
                        q.push(v);
                }
            }
            if (order.size() != nodes.size())
                return vector<int>();

            return order;
        };
        vector<int> groups(m);
        iota(groups.begin(), groups.end(), 0);

        vector<int> groupOrder = topo(groupGraph, groupIndegree, groups);

        if (groupOrder.size() != m)
            return {};

        vector<int> ans;
        ans.reserve(n);

        for (int g : groupOrder) {
            vector<int> items = topo(itemGraph, itemIndegree, groupItems[g]);

            if (items.size() != groupItems[g].size())
                return {};

            for (int x : items)
                ans.push_back(x);
        }
        return ans;
    }
};
