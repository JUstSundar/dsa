#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<vector<int>>& graph, vector<int>& vis, stack<int>& st){
    vis[node] = 1;

    for(auto it:graph[node]){
        if(!vis[it]) dfs(it, graph, vis, st);
    }

    st.push(node);
}


void dfs2(int node, vector<vector<int>>& rGraph, vector<int>& vis, vector<int>& compressed, int currentComponent){
    vis[node] = 1;
    compressed[node] = currentComponent;

    for(auto it: rGraph[node]){
        if(!vis[it]) dfs2(it, rGraph, vis, compressed, currentComponent);
    }

}


void kosaraju(int n, vector<vector<int>>& graph, vector<vector<int>>& rGraph){
    vector<int> vis(n+1, 0);
    stack<int> st;

    //fill in stack according to its finishing time 
    for(int i=1; i<=n; i++){
        if(!vis[i]) dfs(i, graph, vis, st);
    }

    for(int i=1; i<=n; i++) vis[i] = 0;

    vector<int> compressed(n+1,0);
    int currentComponent = 0;
    while(!st.empty()){
        int node = st.top();
        st.pop();

        if(!vis[node]){
            currentComponent++; 
            dfs2(node, rGraph, vis, compressed, currentComponent); 
        }
    }

    cout << currentComponent << endl;
    for(int i=1; i<=n; i++){
        cout << compressed[i] << " ";
    }
}


int main(){
    int n, m;
    cin >> n>> m;

    vector<vector<int>> graph(n+1), rGraph(n+1);
    while(m--){
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        rGraph[b].push_back(a);
    }


    kosaraju(n, graph, rGraph);
}