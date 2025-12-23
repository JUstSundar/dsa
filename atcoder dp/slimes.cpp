#include <bits/stdc++.h>
using namespace std;


long long f(int i, int j, vector<int>& a, vector<vector<long long>>& dp, vector<long long>& sum){
    if(i==j) return 0;

    if(dp[i][j] != -1) return dp[i][j];

    dp[i][j] = LLONG_MAX;

    for(int k=i; k<j; k++){
        long long left = f(i, k, a, dp, sum);
        long long right = f(k+1, j, a, dp, sum);
        long long cost = sum[j+1] - sum[i];
        dp[i][j] = min(dp[i][j], left + right + cost);
    }
    return dp[i][j];
}


int main(){
    int n;
    cin >> n;

    vector<int> a(n); 
    vector<long long> sum(n+1, 0);
    for(int i=0; i<n; i++) {
        cin >> a[i];
        sum[i+1] = sum[i] + a[i];
    }

    vector<vector<long long>> dp(n, vector<long long>(n, -1));
    
    cout << f(0, n-1, a, dp, sum) << endl;
}