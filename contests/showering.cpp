#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> arr(n);
        for(int i=0; i<n; i++){
            cin >> arr[i];
        }

        vector<int> consecutive_diffs(n-1);
        int total_sum = 0;
        for(int i=0; i<n-1; i++){
            consecutive_diffs[i] = abs(arr[i+1] - arr[i]);
            total_sum += consecutive_diffs[i];
        }

        //trying to remove element between index 2 and n-2 including them
        int maxi = 0;
        for(int i=1; i<n-1; i++){
            int old_diff = consecutive_diffs[i] + consecutive_diffs[i-1];
            int new_diff = abs(arr[i+1] - arr[i-1]);
            int gain = old_diff - new_diff;
            maxi = max(maxi, gain);
        }

        //trying to remove first element
        int diff = abs(arr[1]-arr[0]);
        maxi = max(maxi, diff);

        //trying to remove last element
        diff = abs(arr[n-1]-arr[n-2]);
        maxi = max(maxi, diff);


        cout << (total_sum - maxi) << endl;
    }


}