class Solution {
    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis,
             string& s, vector<int>& indices, string& chars) {
        vis[node] = true;
        indices.push_back(node);
        chars.push_back(s[node]);

        for (int nei : adj[node]) {
            if (!vis[nei]) {
                dfs(nei, adj, vis, s, indices, chars);
            }
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> vis(n, false);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> indices;
                string chars;
                dfs(i, adj, vis, s, indices, chars);

                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for (int k = 0; k < indices.size(); k++) {
                    s[indices[k]] = chars[k];
                }
            }
        }
        return s;
    }
};