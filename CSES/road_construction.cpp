#include <bits/stdc++.h>
#include <iostream>
using namespace std;
#define ll long long

vector<int> parent, Csize;

int findUPar(int node){
    if(node == parent[node]) return node;
    else return parent[node] = findUPar(parent[node]);
}

void unionBySize(int u, int v, int &compnonents, int &maxSize){
    int ulp_u = findUPar(u);
    int ulp_v = findUPar(v);

    if(ulp_u == ulp_v) return;

    else if(Csize[ulp_u] < Csize[ulp_v]){
        parent[ulp_u] = ulp_v;
        Csize[ulp_v] += Csize[ulp_u];
        compnonents--;
        maxSize = max(maxSize, Csize[ulp_v]); 
    } else {
        parent[ulp_v] = ulp_u;
        Csize[ulp_u] += Csize[ulp_v];
        compnonents--;
        maxSize = max(maxSize, Csize[ulp_u]);
    }
}

int main(){
    int n, m;
    cin >> n >> m;

    parent.resize(n+1);
    Csize.resize(n+1, 1);
    for(int i=0; i<=n; i++) parent[i] = i;

    int compnonents = n;
    int maxSize = 1;

    while(m--){
        int a, b;
        cin >> a >> b;

        unionBySize(a, b, compnonents, maxSize);

        cout << compnonents << " " << maxSize << endl;
         
    }

    return 0; 
}