#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MOD = 1e9+7;
int ma[1005];
int mk[1005][1005];
int mb[1005];
int sc_k[1005];
int sr_k[1005];
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    while (q--) {
        memset(ma,0,sizeof ma);
        memset(mk,0,sizeof mk);
        memset(mb,0,sizeof mb);
        memset(sc_k,0,sizeof sc_k);
        memset(sr_k,0,sizeof sr_k);
        int n,m,k;
        cin >> n >> m >> k;
        int prod_sc = 1;
        for (int j = 1;j <= k-1;j++) {
            int sum_o = 0;
            for (int i = 1;i <= n;i++) {
                int c;
                cin >> c;
                c %= MOD;
                if (j == 1) {
                    sum_o = 1;
                    ma[i] = c;
                } else {
                    sum_o += c;
                    sum_o %= MOD;
                }
            }
            prod_sc *= sum_o;
            prod_sc %= MOD;
        }
        for (int i = 1;i <= n;i++) {
            ma[i] *= prod_sc;
            ma[i] %= MOD;
        }

        for (int i = 1;i <= n;i++) {
            for (int j = 1;j <= n;j++) {
                int c;
                cin >> c;
                c %= MOD;
                sc_k[j] += c;
                sc_k[j] %= MOD;
            }
        }

        for (int i = 1;i <= n;i++) {
            for (int j = 1;j <= n;j++) {
                mk[i][j] = ((ma[i]% MOD)* (sc_k[j]% MOD)) % MOD;
                
                sr_k[i] += mk[i][j] % MOD;
                sr_k[i] %= MOD;
            }
        }
        int prod_sr = 1;
        for (int j = k+1;j <= m;j++) {
            int sum_o = 0;
            for (int i = 1;i <= n;i++) {
                int c;
                cin >> c;
                c %= MOD;
                if (j == m) {
                    sum_o = 1;
                    mb[i] = c;
                } else{
                    sum_o += c;
                    sum_o %= MOD;
                }
            }
            prod_sr *= sum_o;
            prod_sr %= MOD;
        }
        for (int i = 1;i <= n;i++) {
            mb[i] *= prod_sr;
            mb[i] %= MOD;
        }

        for (int i = 1;i <= n;i++) {
            for (int j = 1;j <= n;j++) {
                int ans = ((sr_k[i] % MOD) * (mb[j] % MOD)) % MOD;
                cout << ans << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}