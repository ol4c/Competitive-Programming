#include <bits/stdc++.h>
#define int long long
using namespace std;

bitset<10000005> mask;
int cnt = 0;
int sum = 0;
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int q;
    cin >> q;
    while (q--) {
        int t,l,r;
        cin >> t >> l >> r;
        if (t == 1) {
            for (int i = l;i <= r;i++) {
                if (!mask.test(i)) {
                    mask.set(i,1);
                    cnt++;
                    sum += i;
                }   
            }
        } else {
            for (int i = l;i <= r;i++) {
                if (mask.test(i)) {
                    mask.set(i,0);
                    cnt--;
                    sum -= i;
                }  
            }
        }
        if (cnt == 1) cout << sum << "\n";
        else cout << "-1\n";
    }
    return 0;
}