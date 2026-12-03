#include <bits/stdc++.h>
using namespace std;

map<int,int> mp;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int q;
    cin >> q;
    while (q--) {
        mp.clear();
        int n;
        cin >> n;
        for (int i = 1;i <= n;i++) {
            int k;
            cin >> k;
            mp[k]++;
        }
        for (auto &x : mp) {
            cout << x.first << " " << x.second << "\n";
        }

    }
    return 0;
}