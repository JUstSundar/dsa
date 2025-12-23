#include <bits/stdc++.h>
using namespace std;
#define ll long long


//modified dijkstra to find k shortest paths to reach node n
void dijkstra(int n, vector<vector<pair<int, ll>>>& adj, int k){
    //creating reqd info
    vector<vector<ll>> dist(n+1);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll,int>>> pq;

    pq.push({0, 1}); // Starting from node 1 with distance 0
    dist[1].push_back({0});

    ///reqd info is done
    while(!pq.empty()){
        auto it = pq.top();
        int node = it.second;
        ll cost = it.first;
        pq.pop();

        for(auto t : adj[node]){
            int next = t.first;
            ll edgewt = t.second;
            if(dist[next].size() < static_cast<size_t>(k)){
                dist[next].push_back(cost + edgewt);
                pq.push({cost + edgewt, next});
            } 
            else if(cost+edgewt < *max_element(dist[next].begin(), dist[next].end())){
                auto it = max_element(dist[next].begin(), dist[next].end());
                *it = cost + edgewt; // replace the largest element with the new cost
                pq.push({cost + edgewt, next});
            }
        }


    }

    sort(dist[n].begin(), dist[n].end()); 
    // If there are fewer than k paths, fill the rest with -1   
    while(dist[n].size() < static_cast<size_t>(k)){
        dist[n].push_back(-1);
    }
    for(int i=0; i<k; i++) cout << dist[n][i] << " ";


}




int main(){
    int n, m;
    ll k; 
    cin >> n >> m >> k;

    vector<vector<pair<int, ll>>> adj(n + 1);
    while(m--){
        int a,b;
        ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }

    dijkstra(n, adj, k);
    return 0;

}