#include <bits/stdc++.h>
using namespace std;

int dp[1005][1005];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m,k;
    cin >> n >> m >> k;
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <=m;j++) {
            int c;
            cin >> c;
            dp[i][j] = dp[i-1][j] + dp[i][j-1] - dp[i-1][j-1] + c;
        }
    }
    int mx = -1e9;
    for (int i = k;i <= n;i++) {
        for (int j = k;j <= m;j++) {
            mx = max(mx,dp[i][j] - dp[i-k][j] - dp[i][j-k] + dp[i-k][j-k]);
        }
    }
    cout << mx;

    return 0;
}