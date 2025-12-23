#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll f(int ind, int c, vector<int>& w, vector<ll>& v, vector<vector<ll>>& dp){
    if(c==0) return 0; //if capacity is filled
    if(ind<0) return 0; //all items are considered 

    if(dp[ind][c]!=-1) return dp[ind][c];

    ll take = 0;
    if(w[ind]<=c) take = v[ind] + f(ind-1, c-w[ind], w, v, dp);

    ll noTake = f(ind-1, c, w, v, dp);

    return dp[ind][c] = max(take, noTake);
}


void knapsack(int n, int c, vector<int>& w, vector<ll>& v){
    vector<vector<ll>> dp(n, vector<ll>(c+1,-1));

    ll ans = f(n-1, c, w, v, dp);

    cout << ans << endl;


}


int main(){
    int n, W;
    cin >> n >> W;

    vector<int> w(n);
    vector<ll> v(n);
    for(int i=0; i<n; i++){
        cin >> w[i] >> v[i];
    }

    knapsack(n, W, w, v);
    return 0; 

}