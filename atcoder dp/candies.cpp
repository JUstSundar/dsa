#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int f(int ind, int k, vector<int> &a, vector<vector<int>> &dp){
    if(ind == a.size()) return k==0 ? 1 : 0;


    if(dp[ind][k] != -1) return dp[ind][k];

    int ans = 0;

    for(int i=0; i<=a[ind]; i++){
        if(k - i >=0) ans = (ans + f(ind+1, k-i, a, dp))%mod;
    }
    return dp[ind][k] = ans;
}

int main(){
    int n, k;
    cin >> n >> k;

    vector<int> a(n+1);
    for(int i = 1; i <= n; i++) cin >> a[i];

    vector<vector<int>> dp(n + 1, vector<int>(k + 1, -1));

    cout << f(1, k, a, dp) << endl;
    return 0;
}