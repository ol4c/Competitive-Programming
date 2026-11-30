#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MOD = 1e9+7;

int power (int a,int b) {
    int result = 1;
    while (b > 0) {
        if (b & 1) {
            result *= a;
            result %= MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return result;
}
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n, k,cn,cr;
    cin >> n >> k;
    cn = n+k-1;
    cr = min(k,n-1);
    int rs = 1;
    
    for (int i = 1;i <= cr;i++) {
        rs *= cn % MOD;
        rs %= MOD;
        cn--;
    }
    int deno = 1;
    while (cr >= 1) {
        deno = deno * cr % MOD;
        cr--;
    }
    rs = rs * power(deno,MOD-2) % MOD;
    cout << rs;
    return 0;
}