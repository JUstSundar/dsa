#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<long long> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        long long ans = LLONG_MAX;
        for(int i = 0; i + 1 < n; i++){
            ans = min(ans, a[i+1] - a[i]);
        }

        cout << ans << "\n";
    }
}
