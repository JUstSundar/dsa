#include <bits/stdc++.h>
using namespace std;
#define ll long long



void belman_ford(int n, vector<vector<pair<int,ll>>>& adj){
    vector<ll> dist(n+1, 0);
    vector<int> parent(n+1,-1);
    dist[1] = 0; // Starting from node 1

    //performing n-1 iterations of relaxation
    for(int i=0; i<n; i++){
        for(int j=1; j<=n; j++){
            for(auto it : adj[j]){
                int next = it.first;
                int edgeWt = it.second;

                if(dist[j]!=LLONG_MAX && dist[j]+edgeWt < dist[next]){
                    dist[next] = dist[j] + edgeWt;
                    parent[next] = j;
                }
            }
        }
    }

    // One more iteration to check for negative weight cycle
    int cycle_start = -1;
    for(int u = 1; u <= n; u++) {
        for(auto it : adj[u]) {
            int v = it.first;
            ll w = it.second;
            if(dist[u] != LLONG_MAX && dist[u] + w < dist[v]) {
                parent[v] = u;
                cycle_start = v; // we found a node in the cycle
                break;
            }
        }
        if(cycle_start != -1) break; 
    }

    if(cycle_start == -1) {
        cout << "NO" << endl;
    } 
    else {
        // To make sure the cycle_start is definitely inside the cycle
        for(int i = 0; i < n; i++) {
            cycle_start = parent[cycle_start];
        }

        vector<int> cycle;
        int v = cycle_start;
        do {
            cycle.push_back(v);
            v = parent[v];
        } while(v != cycle_start);
        cycle.push_back(cycle_start);
        reverse(cycle.begin(), cycle.end());

        cout << "YES" << endl;
        for(int x : cycle) cout << x << " ";
        cout << endl;
    }
}



int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,ll>>> adj(n+1);
    while(m--){
        int a,b;
        ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }

    belman_ford(n, adj);
    return 0;
}