#include <bits/stdc++.h>
#define int long long
using namespace std;


signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int q;
    cin >> q;
    while (q--) {
        int n,m,p;
        cin >> n >> m >> p;
        if (m != 0) {

            int last = -1;
            int hold = m;
            for (int i = 1;i <= m;i++) {
                int x;
                cin >> x;
                //cout << x << " ";
                int cnt;
                if (last == -1) {
                    cnt = x - 1; 
                } else cnt = x - last - 1;
                hold += (cnt/(p+1));
                last = x;
            }
            if (n -last > 0) {
                hold += ((n-last)/(p+1));
            }
            cout << n - hold << "\n";
        } else {
            cout << n - (n/(p+1)) << "\n";        
        }
        

    }
    return 0;
}