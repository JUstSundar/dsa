#include <bits/stdc++.h>
using namespace std;    

// Removed global parent and rank

class Disjoint {
public:
    vector<int> parent;
    vector<int> rank;

    Disjoint(int n){
        parent.resize(n+1);
        rank.resize(n+1, 0);

        for(int i=0; i<=n; i++) parent[i] = i;
    }

    int findUPar(int node){
        if(node == parent[node]) return node;
        else return parent[node] = findUPar(parent[node]);
    }

    void unionByRank(int u, int v){
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if(ulp_u == ulp_v) return;

        else if(rank[ulp_u] < rank[ulp_v]){
            parent[ulp_u] = ulp_v;}

        else if(rank[ulp_v] > rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }

        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};


int main(){
    int n, m, edgesUsed = 0;
    cin >> n >> m;

    vector<vector<pair<int, long long>>> adj(n+1);
    priority_queue<pair<long long, pair<int,int>>, vector<pair<long long, pair<int,int>>>, greater<pair<long long, pair<int,int>>>> pq;
    while(m--){
        int a, b;
        long long c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c}); 
        pq.push({c, {a,b}}); 
    }

    Disjoint ds(n);
    long long ans = 0;
    vector<int> vis(n+1, 0);
    vis[1] = 1;

    while(!pq.empty()){
        auto it = pq.top(); pq.pop();

        long long cost = it.first;
        int u = it.second.first;
        int v = it.second.second;

        if(ds.findUPar(u) != ds.findUPar(v) && !vis[v]){
            vis[v] = 1;
            ans = (ans + cost);
            edgesUsed++;
            ds.unionByRank(u, v);
        }

    }

    if(edgesUsed != n) cout << "IMPOSSIBLE" << endl;
    else cout << ans << endl;

    return 0;
}