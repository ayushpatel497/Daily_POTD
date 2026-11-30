class Solution {
  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // Q. Count Paths Between Two Vertices
        // code here
        int n = adj.size();
        vector<int> vis(n, -1);
        const int MOD = 1e9 + 7;
        function<int(int, int)> dfs = [&](int u, int v)-> int{
            if(u == v)
            return 1;
            if(vis[u] != -1)
                return vis[u];
            int paths = 0;
            for(auto node: adj[u]){
                paths = (paths + dfs(node, v)) % MOD;
            }
            return vis[u] = paths;
        };

        return dfs(u, v);
    }
};