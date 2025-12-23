#include <bits/stdc++.h>
using namespace std;

void dfs(long long node, vector<vector<long long>>& adj, vector<long long>& dp, vector<long long>& parent, vector<long long>& vis) {
    vis[node] = 1;

    for (long long child : adj[node]) {
        if (dp[child] < dp[node] + 1) {
            dp[child] = dp[node] + 1;
            parent[child] = node;
            dfs(child, adj, dp, parent, vis);
        }
    }
}

void helper(long long n, vector<vector<long long>>& adj) {
    vector<long long> dp(n + 1, 0);
    vector<long long> parent(n + 1, -1);
    vector<long long> vis(n + 1, 0);
    dp[1] = 1;

    dfs(1, adj, dp, parent, vis);

    if (dp[n] == 0) {
        cout << "IMPOSSIBLE";
        return;
    }
    else {
        cout << dp[n] << "\n";

        vector<long long> path;
        long long node = n;
        while (node != -1) {
            path.push_back(node);
            node = parent[node];
        }

        reverse(path.begin(), path.end());
        for (auto j : path) cout << j << " ";
        return;
    }
}

int main() {
    long long n, m;
    cin >> n >> m;

    vector<vector<long long>> adj(n + 1);
    while (m--) {
        long long a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    helper(n, adj);
}
