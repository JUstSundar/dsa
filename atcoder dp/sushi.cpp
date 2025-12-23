#include <bits/stdc++.h>
using namespace std;

double f(int ones, int twos, int threes, int n, vector<vector<vector<double>>>& dp){
    if(ones==0 && twos==0 && threes==0) return 0;

    if(dp[ones][twos][threes]!=-1.0) return dp[ones][twos][threes];

    double total = ones + twos + threes;
    double exp = (double)n/(double)total; //expected number of operations

    if(ones>0) exp += ((double)ones/total)*f(ones-1, twos, threes, n, dp);    //prob of ones happening and operation 
    if(twos>0) exp += ((double)twos/total)*f(ones+1, twos-1, threes, n, dp);
    if(threes>0) exp += ((double)threes/total)*f(ones, twos+1, threes-1, n, dp);

    return dp[ones][twos][threes] = exp;

}

int CountOperations(int n, int ones, int twos, int threes, vector<int> &sushi){
    vector<vector<vector<double>>> dp(n+1, vector<vector<double>>(n+1, vector<double>(n+1, -1.0)));

    double ans = f(ones, twos, threes, n, dp);

    cout << fixed << setprecision(9) << ans << endl;
    return 0;
    
}


int main(){
    int n;
    cin >> n;

    vector<int> sushi(n,0);
    int ones, twos, threes;
    ones = twos = threes = 0;
    for(int i=0; i<n; i++){
        cin >> sushi[i];
        if(sushi[i]==1) ones++;
        else if(sushi[i]==2) twos++;
        else if(sushi[i]==3) threes++;
    }


    CountOperations(n, ones, twos, threes, sushi);
    return 0;
}