#include <bits/stdc++.h>
using namespace std;

double dp[50][50];

double rate[50][50];
double nxt[50][50];

//floyd warshall
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++) {
            double k;
            cin >> k;
            rate[i][j] = k;
            dp[i][j] = k;
        }
    }
    // k = length
    for (int k = 2;k <= n;k++) {
        for (int i = 1;i <= n;i++) {
            for (int j = 1;j <= n;j++) {
                for (int m = 1;m <= n;m++){
                    nxt[i][j] = 0;
                    // take best value from either the current calculated value or calculated value from different intermidiate currencies
                    nxt[i][j] = max(nxt[i][j],dp[i][m] * rate[m][j]);
                }
            }
        }

        for (int i = 1;i <= n;i++) {
            if (nxt[i][i] >= 1.01) {
                cout << i << " " << k;
                return 0;
            }
        }
        memcpy(dp,nxt,sizeof(dp));
    }
    cout << "-1";
    return 0;
}