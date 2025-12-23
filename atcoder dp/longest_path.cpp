#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dfs(int node, vector<vector<int>> &graph, vector<int>& visited, vector<int>& dp){
    visited[node] = 1;

    for(auto it: graph[node]){
        if(!visited[it]){
            dfs(it,graph, visited, dp);
        }
        dp[node] = max(dp[node], 1+dp[it]);
    }
}


void longestPath(int n, vector<vector<int>>& graph){
    vector<int> dp(n+1,0);
    vector<int> visited(n+1, 0);

    for(int i=1; i<=n; i++){  // 1-based indexing 
        if(!visited[i]){
            dfs(i, graph, visited, dp);
        }
    }

    int ans = *max_element(dp.begin(), dp.end());
    cout << ans << endl;
}


int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> graph(n+1);
    for(int i=0; i<m; i++){
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v); //directed edge
    }

    longestPath(n,graph);
}