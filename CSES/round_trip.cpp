#include <bits/stdc++.h>
using namespace std;

int cycle_start, cycle_end; 

bool dfs(int i, vector<int> adj[], vector<int>& parent, vector<int>& vis){
    vis[i] = 1;

    for(auto node : adj[i]){
        if(node == parent[i]) continue;

        if(vis[node]){
            cycle_start = node;
            cycle_end = i;
            return true;
        }
        
        if(!vis[node]){
            parent[node] = i;
            if(dfs(node, adj, parent, vis)){
                return true;
            }

        }
    }
    return false;
}



int round_trip(int n, vector<int> adj[]){
    vector<int> vis(n+1,0);
    vector<int> parent(n+1, 0); 

    for(int i=1; i<=n; i++){
        if(!vis[i]){
            if(dfs(i, adj, parent, vis)){
                vector<int> path;
                path.push_back(cycle_start); 
                for(int j=cycle_end; j!=cycle_start; j=parent[j]){
                    path.push_back(j);

                }
                path.push_back(cycle_start);
                reverse(path.begin(), path.end());
            }
            if(path.size() == 0) cout << "IMPOSSIBLE" << endl;
            else {
                cout << path.size() << endl;
                for(auto node : path){
                    cout << node << " ";
                }
            }

        }

    }
    return 0;
}








int main(){
    int n, m;
    cin >> n>> m;

    vector<int> adj[n+1];
    for(int j=0; j<m; j++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    return round_trip(n, adj);
}
