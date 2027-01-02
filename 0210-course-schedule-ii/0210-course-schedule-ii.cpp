class Solution {
    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& vis, vector<int>& pathvis,
             vector<int>& ans) {

        vis[node] = 1;
        pathvis[node] = 1;

        for(auto it : adj[node]) {

            if(!vis[it]) {
                if(dfs(it, adj, vis, pathvis, ans))
                    return true;
            }
            else if(pathvis[it]) {
                return true;
            }
        }

        pathvis[node] = 0;
        ans.push_back(node);

        return false;
    }

public:
    vector<int> findOrder(int n, vector<vector<int>>& graph) {

        vector<vector<int>> adj(n);

        for(auto it : graph) {
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(n, 0);
        vector<int> pathvis(n, 0);
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                if(dfs(i, adj, vis, pathvis, ans))
                    return {};
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};