#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int q;
    cin >> q;
    while (q--) {
        int k;
        cin >> k;

        // ans = n - ceil(root(n))

        int lo = 1, hi = 1000000000;
        int ans;
        while (lo <= hi) {
            int mid = lo + (hi-lo)/2;
            if (mid*mid >= k) {
                ans = mid;
                hi = mid - 1;
            } else lo = mid +1;
        }
        cout << k - ans << "\n";
    }
    return 0;
}