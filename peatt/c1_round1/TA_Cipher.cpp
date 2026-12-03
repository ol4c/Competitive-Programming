#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MOD = 1e9+7;
int h[100];
int cnt[100];
int test[100];

int power(int a, int b) {
    int ans = 1;
    while (b > 0) {
        if (b & 1) {
            ans = ans * a;
            ans %= MOD;
        }
        b >>= 1;
        a = a*a % MOD;
    }
    return ans % MOD;
}
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    for (int i = 65;i <= 90;i++) {
        h[i] = power(i-60,i-54);
    }
    while (q--) {
        string s;
        cin >> s;
        map<int,bool> mp;
        int sum = 0;
        for (auto &x : s) {
            sum += h[x];
        }
        mp[sum] = 1;
        for (int shift = 1;shift <= 26;shift++) {
            for (auto &x : s) {
                sum += h['A' + ((x - 'A' + shift) % 26)];
                sum -= h['A' + ((x - 'A' + shift - 1) % 26)];
            }
            mp[sum] = 1;
        }
        int n;
        cin >> n;
        
        for (int i = 1;i <= n;i++) {
            string ss;
            int sum_t = 0;
            cin >> ss;
            for (auto &x : ss) {
                sum_t += h[x];
            }
            if (mp[sum_t]) {
                cout << "Y\n";
            } else cout << "N\n";
            
        }
    }

    return 0;
}