class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> degree;

        graph.reserve(pairs.size() * 2);
        degree.reserve(pairs.size() * 2);

        for (auto& p : pairs) {
            graph[p[0]].push_back(p[1]);
            degree[p[0]]++;
            degree[p[1]]--;
        }
        int start = pairs[0][0];

        for (auto& [node, d] : degree) {
            if (d == 1) {
                start = node;
                break;
            }
        }
        vector<int> path;
        path.reserve(pairs.size() + 1);

        vector<int> st;
        st.reserve(pairs.size() + 1);
        st.push_back(start);

        while (!st.empty()) {
            int u = st.back();

            if (!graph[u].empty()) {
                int v = graph[u].back();
                graph[u].pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        ans.reserve(pairs.size());

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }
        return ans;
    }
};
