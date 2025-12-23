#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;






int main(){
    int n, m;
    cin  >> n >> m;

    vector<vector<int>> adj(n+1);
    for(int i=0; i<m; i++){
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    //creating required info
    vector<int> vis(n+1, 0);
    vis[1] = 1;

    queue<int> q;
    q.push(1);

    vector<int> parent(n+1, 0);
    parent[1] = -1;

    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it] = 1;
                parent[it] = node;
                q.push(it);
            }
        }
    }

    if(!vis[n]){
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }
    
    vector<int> path;
    for(int i = n; i != -1; i = parent[i]){
        path.push_back(i);
    }
    reverse(path.begin(), path.end());

    cout << path.size() << endl;
    for(auto i : path){
        cout << i << " ";
    }

    return 0;



    

}




