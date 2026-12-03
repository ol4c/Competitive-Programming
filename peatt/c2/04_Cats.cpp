#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> vec;
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    for (int i = 1;i <= n;i++) {
        int k;
        cin >> k;
        vec.push_back(k);
    }
    long long lo = 0, hi = pow(2,31);
    int ans;
    
    while (lo <= hi) {
        int prev = -1;
        int mid = lo + (hi - lo) / 2;bool ch = 0;
        for (auto &x : vec) {
            if (x > mid) {
                if (prev == -1) {
                    prev = x;
                } else {
                    if (x != prev) {
                        ch = 1;
                        break;
                    } else {
                        prev = -1;
                    }
                }
            }
        }
        
        if (ch) {
            lo = mid+1;
        } else {
            ans = mid;
            hi = mid - 1;
        }
    }
    cout << ans;
    return 0;
}