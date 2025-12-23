#include <bits/stdc++.h>
using namespace std;


void dfs(int node, vector<vector<int>>& graph, vector<int>& vis, stack<int>& st){
    vis[node] = 1;

    for(auto it : graph[node]){
        if(!vis[it]){
            dfs(it, graph, vis, st);
        }
    }
    st.push(node);
}


void dfs2(int node, vector<vector<int>>& rGraph, vector<int>& vis){
    vis[node] = 1;

    for(auto it : rGraph[node]){
        if(!vis[it]){
            dfs2(it, rGraph, vis);
        }
    }
}

vector<int> kosaraju(int n, vector<vector<int>>& graph, vector<vector<int>>& rGraph){
    vector<int> vis(n+1,0);
    stack<int> st;

    //fill in stack according to its finishing time
    for(int i=1; i<=n; i++){
        if(!vis[i]) dfs(i, graph, vis, st);
    }

    //reset vis 
    for(int i=0; i<=n; i++){
        vis[i] = 0;
    }

    //dfs in rev graph
    vector<int> scc; 
    while(!st.empty()){
        int node = st.top();
        st.pop();

        if(!vis[node]){
            scc.push_back(node); 
            dfs2(node, rGraph, vis);
        }
    }
    return scc;
}

int main(){
    int n, m;
    cin >> n >> m;

    vector<vector<int>> graph(n+1), rGraph(n+1);
    while(m--){
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
        rGraph[b].push_back(a);
    }

    vector<int> ans = kosaraju(n, graph, rGraph);

    if(ans.size() == 1 && ans[0] == 1){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
        cout << ans[1] << " " << ans[0] << endl;
    }
}