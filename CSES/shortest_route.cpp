#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> dijkstra(int n, vector<vector<pair<int, ll>>> &adj) {
    vector<ll> dist(n + 1, LLONG_MAX);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;

    dist[1] = 0;
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [cost, node] = pq.top();
        pq.pop();

        if (cost > dist[node]) continue;

        for (auto &[nextnode, edgewt] : adj[node]) {
            if (dist[node] + edgewt < dist[nextnode]) {
                dist[nextnode] = dist[node] + edgewt;
                pq.push({dist[nextnode], nextnode});
            }
        }
    }

    return dist;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, ll>>> adj(n + 1);
    while (m--) {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        adj[a].emplace_back(b, c); // directed edge
    }

    vector<ll> res = dijkstra(n, adj);
    for (int i = 1; i <= n; i++) {
        cout << res[i] << " ";
    }

    return 0;
}
