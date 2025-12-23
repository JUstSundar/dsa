#include <bits/stdc++.h>
using namespace std;


int f(int ind, vector<int>& h, vector<int>& dp){
    if(ind <= 0) return 0;

    if(dp[ind] != -1) return dp[ind]; 

    int jump1 = f(ind-1, h, dp)  + abs(h[ind]-h[ind-1]);
    int jump2 = INT_MAX; 
    if(ind>1) jump2 = f(ind-2, h, dp) + abs(h[ind]-h[ind-2]);

    return dp[ind] = min(jump1, jump2);
}

void minjumps(int n, vector<int>& h){
    vector<int> dp(n, -1); 
    dp[0] = 0;

    int ans = f(n-1, h, dp);//call n-1 only
    cout << ans << endl; 
}



int main(){
    int n;
    cin >> n;

    vector<int> h(n);
    for(int i=0; i<n; i++){
        cin >> h[i];
    }

    minjumps(n,h);
    return 0; 

}