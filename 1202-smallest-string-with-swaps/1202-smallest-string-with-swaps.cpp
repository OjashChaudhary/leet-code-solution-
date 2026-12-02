class Solution {
public:
    vector<char> v;
    vector<int> x;
    void dfs(unordered_map<int, vector<int>>& adj, int n, vector<bool>& vis, string& s){
        if(!vis[n]){
            v.push_back(s[n]);
            x.push_back(n);
            vis[n]=1;
            for(int i:  adj[n]){
                if(!vis[i]){
                    dfs(adj, i, vis, s);
                }
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int, vector<int> > adj;
        int n= pairs.size();
        for(int i=0; i<n; i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }

        vector<bool> vis(n, 0);
        for(int i=0; i<n; i++){
            if(!vis[i] && adj[i].size()>0){
                v.clear();
                x.clear();
                dfs(adj, i, vis, s);
                sort(v.begin(), v.end());
                sort(x.begin(), x.end());

                for(int j=0; j<v.size(); j++){
                    s[x[j]]= v[j];
                }
            }
        }
        return s;
    }
};