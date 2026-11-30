#include <bits/stdc++.h>
#define int long long
using namespace std;

int first[1000005];
int last[1000005];
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int q;
    cin >> q;
    while (q--) {
        int n,h;
        cin >> h >> n;
        first[0] = h;
        int all = 0;
        int mn = 1e9;
        int mn_idx = -1;
        bool ch = 0;
        for (int i = 1;i <= n;i++) {
            int k;
            cin >> k;
            all += k;
            first[i] = first[i-1] + k;
            
            if (first[i] < mn) {
                mn = first[i];
                mn_idx = i;
            }
            if (first[i] <= 0 && !ch) {
                cout << i << "\n";
                ch = 1;
            }
        }
        if (ch) continue;
        if (mn > 0 && all >= 0) {
            cout << "-1\n";
            continue;
        }

        if (mn <= 0) {
            cout << mn_idx << "\n";
            continue;
        }

        int interval = ceil(mn * 1.0 / abs(all));
        for (int i = 1;i <= n;i++) {
            last[i] = first[i] + (interval * all);
            //cout << last[i] << " ";
            if (last[i] <= 0) {
                cout << interval*n + i << "\n";
                break;
            }
        }
        //cout << endl << all << " " << interval << endl;
    }
    return 0;
}