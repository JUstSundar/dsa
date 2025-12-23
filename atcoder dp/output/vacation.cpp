#include <bits/stdc++.h>
using namespace std;

int f(int ind, int prev, int n, vector<int>& a, vector<int>& b, vector<int>& c, vector<vector<int>>& dp){
    if((int)ind == (int)n) return 0; 

    if(dp[ind][prev] != -1) return dp[ind][prev];

    int task1 = 0, task2 = 0, task3 = 0;
    if(prev != 0) task1 = f(ind+1, 0, n, a, b, c, dp) + a[ind];
    if(prev != 1) task2 = f(ind+1, 1, n, a, b, c, dp) + b[ind];
    if(prev != 2) task3 = f(ind+1, 2, n, a, b, c, dp) + c[ind];

    return dp[ind][prev] = max({task1, task2, task3});
}



void vacation(int n, vector<int>& a, vector<int>&b, vector<int>& c){
    vector<vector<int>> dp(n, vector<int>(4,-1));

    int ans = f(0, 3, n, a, b, c, dp);

    cout << ans << endl;


}


int main(){
    int n;
    cin >> n;

    vector<int> a(n), b(n), c(n);
    for(int i=0; i<n; i++){
        cin >> a[i] >> b[i] >> c[i];
    }

    vacation (n, a, b, c);
    return 0;
}