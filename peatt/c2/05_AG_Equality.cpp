#include <bits/stdc++.h>
using namespace std;
int n,p,k;
int table[1000005];
bool check(int a) {
    int cnt = 0;
    for (int i = 1;i <= n;) {
        if (table[i] >= a) {
            cnt++;
            i += p;
        } else i++;
        
    }
    if (cnt > k) return 0;
    else return 1;
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> n >> k >> p;
    int mx = -1e9;
    for (int i =1;i <= n;i++) {
        int c;
        cin >> c;
        table[i] = c;
        mx = max(mx,c);
    }

    int lo = 1, hi = 1000000000;
    int ans;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (check(mid+1)) {
            hi = mid - 1;
            ans = mid;
        } else {
            lo = mid + 1;
        }
    }
    cout << ans;

    return 0;
}