#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

void topo(int n, vector<vector<int>>& adj, vector<int>& indegree, vector<int>& dp) {
    queue<int> q;
    
    // Start topo sort with all 0-indegree nodes
    for (int i = 1; i <= n; ++i) {
        if (indegree[i] == 0) q.push(i);
    }

    dp[1] = 1;  // Start from node 1

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int next : adj[node]) {
            indegree[next]--;
            if (indegree[next] == 0) q.push(next);

            // Only accumulate paths if there's a path to `node`
            dp[next] = (dp[next] + dp[node]) % MOD;
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    vector<int> indegree(n + 1, 0);

    while (m--) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        indegree[b]++;
    }

    vector<int> dp(n + 1, 0);
    topo(n, adj, indegree, dp);

    cout << dp[n] << "\n";
}
