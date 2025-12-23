#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

using ll = long long;
const ll INF = 1e18;

ll bf_algo(int n, vector<vector<pair<int,ll>>>& adj){
    vector<ll> dist (n+1, INF);
    dist[1] = 0;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            for(auto it : adj[j]){
                int nextnode = it.first;
                int edgewt = it.second;

                if(dist[j]!= INF && dist[j]+edgewt < dist[nextnode]){
                    dist[nextnode] = dist[j] + edgewt;
                }
            }
        }
    }

    for (int u = 1; u <= n; ++u) {
    for (auto &[v, w] : adj[u]) {
        if (dist[u] != INF && dist[u] + w < dist[v]) {
            return -1; // Negative cycle detected
        }
    }
}


return dist[n] == INF ? -1 : -dist[n];
} 







int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,ll>> adj(n+1);
    while(m--){
        ll a, b, c;
        cin >> a >> b >> c;
        adj[a].emplace_back({b,(-c)}); //reversing graph to compute max score possible
    }


    ll result = bf_algo(n, adj); //finally reversing the answer to get max score
    if(result == -1) cout << -1 << endl;
    else cout << -result << endl; //reversing the answer to get max score

}