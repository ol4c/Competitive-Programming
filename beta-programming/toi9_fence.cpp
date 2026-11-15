#include <bits/stdc++.h>
using namespace std;

int dp[505][505];
int ch[505][505];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    for (int ku = 1;ku <= 2;ku++) {
        memset(ch, 0, sizeof(ch));
        memset(dp, 0, sizeof(dp));
        int n,m;
        cin >> n >> m;
        int k;
        cin >> k;
        while (k--) {
            int x,y;
            cin >> x >> y;
            x++;
            y++;
            ch[x][y] = 1;
        }
        for (int i = 1;i <= n;i++) {
            for (int j = 1;j <= m;j++) {
                dp[i][j] = dp[i-1][j] + dp[i][j-1] - dp[i-1][j-1];
                if (ch[i][j]) {
                    dp[i][j]++;
                }
            }
        }
        int mx = 0;
        for (int q = 1;q <= min(n,m);q++) {
            for (int i = q;i <= n;i++) {
                for (int j = q;j <= m;j++) {
                    if (dp[i][j] - dp[i-q][j] - dp[i][j-q] + dp[i-q][j-q] == dp[i-1][j-1] - dp[i-1-(q-2)][j-1] - dp[i-1][j-1-(q-2)] + dp[i-1-(q-2)][j-1-(q-2)]) {
                        mx = q;
                    }
                }
            }
        }
        cout << mx << "\n";
    }
    
    
    
    return 0;
}