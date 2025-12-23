#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<ll> dp;
vector<ll> parent;
vector<bool> vis;

ll dfs(int node, vector<vector<int>>& adj) {
    if (dp[node] != -1) return dp[node]; // memoization

    ll max_len = LLONG_MIN;
    for (int child : adj[node]) {
        ll child_len = dfs(child, adj);
        if (child_len + 1 > max_len) {
            max_len = child_len + 1;
            parent[node] = child;
        }
    }

    return dp[node] = max_len == LLONG_MIN ? -1e18 : max_len; // unreachable case handling
}

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    while (m--) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    dp.assign(n + 1, -1);
    parent.assign(n + 1, -1);

    dp[n] = 0;  // end node has 0 length path

    ll res = dfs(1, adj);

    if (res < 0) {
        cout << "IMPOSSIBLE\n";
    } else {
        cout << res + 1 << "\n";
        vector<int> path;
        int node = 1;
        while (node != -1) {
            path.push_back(node);
            node = parent[node];
        }

        for (int x : path) cout << x << " ";
        cout << "\n";
    }

    return 0;
}
