#include <bits/stdc++.h>
using namespace std;


vector<int> topo(int n, vector<vector<int>>& adj, vector<int>& indegree){
    //kahns algo
    queue<int> q;
    vector<int> order;

    for(int i=1; i<=n; i++){
        if(indegree[i]==0) q.push(i);
    }

    while(!q.empty()){
        int node = q.front();
        q.pop();
        order.push_back(node);

        for(auto it:adj[node]){
            indegree[it]--;
            if(indegree[it]==0) q.push(it);
        }
    }
    return order;
}

int coin_collector(int n, vector<vector<int>>& adj, vector<int>& indegree, vector<int>& coins){
    vector<int> dp(n+1, 0);
    
    vector<int> order = topo(n, adj, indegree);

    //performing dp in the topo order and the coins subarray
    for(int i=1; i<=n; i++) dp[i] = coins[i]; //initializing dp with coins
    
    for(auto it:order){
        for(auto next:adj[it]){
            dp[next] = max(dp[next], dp[it] + coins[next]); //max coins collected at next node
        }
    }

    return *max_element(dp.begin(), dp.end()); 
}

int main(){
    int n, m;
    cin >> n >> m;

    vector<int> coins(n+1, 0);
    for(int i=1; i<=n; i++) cin >> coins[i]; 

    vector<vector<int>> adj(n+1); 
    vector<int> indegree(n+1, 0);
    while(m--){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b); //DAG 
        indegree[b]++;
    }

    int ans = coin_collector(n, adj, indegree, coins);
    cout << ans << endl;
    return 0;
}