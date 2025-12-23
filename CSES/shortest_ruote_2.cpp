#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = 1e18;



vector<vector<ll>> fw_algo(int n, vector<vector<ll>> &cost){

    for(int k=1; k<=n; k++){
        for(int i=1; i<=n; i++){
            for(int j=1; j<=n; j++){
                if(cost[i][k] == INF || cost[k][j] == INF) continue; // avoid overflow 
                cost[i][j] = min(cost[i][j], cost[i][k] + cost[k][j]);
            }
        }
    }

    return cost;
}






int main(){
    int n, m, q;
    cin >> n >> m >> q;

    vector<vector<ll>> cost(n+1, vector<ll>(n+1, INF));
    for(int i=0; i<m; i++){
        ll a, b, c;
        cin >> a >> b >> c;
        cost [a][b] = min(cost[a][b], c);
        cost [b][a] = min(cost[b][a], c); // undirected graph
    }

    for (int i = 1; i <= n; i++) cost[i][i] = 0;

    vector<vector<ll>> dist = fw_algo(n, cost);

    while(q--){
        int c, d;
        cin >> c >> d;

        if(dist[c][d] == INF) cout << -1 << endl;
        else cout << dist[c][d] << endl;
    }
    return 0;

}