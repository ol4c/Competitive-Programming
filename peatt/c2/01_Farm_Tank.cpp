#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> vec;
int32_t main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    for (int i = 1;i <= n;i++) {
        int k;
        cin >> k;
        vec.push_back(k);
    }

    int lo = 0, hi = 1e18;
    int ans = -1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int sum = 0;
        for (auto &x : vec) {
            sum += mid / x;
        }
        if (sum >= m) {
            ans = mid;
            hi = mid - 1;
        } else lo = mid + 1;
    }
    cout << ans;
    return 0;
}