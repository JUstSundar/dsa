#include <iostream>
#include<vector>
using namespace std;

vector<int> res;

void dfs(int i,  vector<vector<int>>& adj, vector<int>& visited){
    for(auto node : adj[i]){
        if(!visited[node]){
            visited[node] = 1;
            dfs(node, adj, visited);
        }
    }
}

int building_roads(int n, vector<vector<int>>& adj){
    vector<int> visited(n+1, 0);
    int connected_comp = 0;

    for(int i=1; i<=n; i++){
        if(!visited[i]){
            res.push_back(i); 
            visited[i] = 1;
            connected_comp++;
            dfs(i, adj, visited);
        }
    }
    return (connected_comp - 1);
}




int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1); 

    while(m--){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int ans = building_roads(n, adj);

    cout << ans << endl;
    
    for(int i=0; i<res.size()-1; i++){
        cout << res[i] << " " << res[i+1] << endl;
    }


}