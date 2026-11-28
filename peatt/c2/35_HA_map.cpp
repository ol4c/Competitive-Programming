#include <bits/stdc++.h>
using namespace std;

int deg[100005];
int cnt;
void flip(int n) {
    deg[n] = !deg[n];
    if (deg[n]) cnt++;
    else cnt--;
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m,q;
    cin >> n >> m >> q;
    for (int i = 1;i<= m;i++) {
        int u,v;
        cin >> u >> v;
        flip(u);
        flip(v);
    }
    while (q--) {
        int k;
        cin >> k;
        if (k == 2) {
            if (cnt == 0) cout << "YES\n";
            else cout << "NO\n";
        } else {
            int u,v;
            cin >> u >> v;
            flip(u);
            flip(v);
        }
    }
    return 0;
}