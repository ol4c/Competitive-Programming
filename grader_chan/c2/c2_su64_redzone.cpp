#include <bits/stdc++.h>
using namespace std;

int house[100005];
int dp[100005];
int bomb[100005];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m,l,d;
    cin >> n >> m >> l >> d;
    for (int i= 1;i <= n;i++) {
        int k;
        cin >> k;
        house[i] = k;
    }
    for (int i=1;i<=m;i++) {
        cin >> bomb[i];
    }

    int lo = 1, hi = m;
    int ans = -1;
    while (lo <= hi) {
        int mid = (lo+hi)/2;
        int cnt=0;
        for (int i =1;i <= mid;i++) {
            dp[max(1,bomb[i] - l)] -= d;
            dp[min(n+1,bomb[i] + l + 1)] += d;
        }
        for (int i = 1;i <= n;i++) {
            dp[i] += dp[i-1];
        }
        for (int i = 1;i <= n;i++) {
            if (house[i] + dp[i] <= 0) cnt++;
        }
        if (cnt == n) {
            ans = mid;
            hi = mid-1;
        } else {
            lo = mid+1;
        }
        memset(dp,0,sizeof dp);
    }
    cout << ans;
    return 0;
}