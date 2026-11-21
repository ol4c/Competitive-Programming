#include <bits/stdc++.h>
using namespace std;

int dp[20000005];

int cnt;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    while (n--) {
        int x,y;
        cin >> x >> y;
        dp[x] += 1;
        dp[y] -= 1;
    }
    
    for (int i = 0;i <= 20000000;i++) {
        if ((i != 0)) dp[i] += dp[i-1];
        
        if (dp[i] >= 1) {
            cnt += dp[i];
    

        }
    }
    int t = max(2,cnt)/2;
    int seen = 0;
    for (int i = 0;i <= 20000000;i++) {
        seen+=dp[i];
        if (seen >= t) {
            cout << i;
            break;
        }
    }

    return 0;
}