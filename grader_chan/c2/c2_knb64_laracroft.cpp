#include <bits/stdc++.h>
using namespace std;

int weight[505];
int val[505];

int dp[2005];
// dp[i] = max val that can fit sack size i
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    for (int i = 1;i <= n;i++) {
        cin >> val[i];
    }
    for (int i = 1;i <= n;i++) {
        cin >> weight[i];
    }
    int mn = m;
    for (int i = 1;i<= n;i++) {
        for (int j = m;j >= 1;j--) {
            if (j-weight[i] < 0) continue;
            dp[j] = max(dp[j],dp[j-weight[i]] + val[i]);
        }
    }
    while (dp[m] == dp[mn]) {
        
        mn--;
        if (mn < 0) break;
    }
    if (dp[m] == 0) mn = -1;
    cout << dp[m] << " " << ++mn;
    return 0;
}