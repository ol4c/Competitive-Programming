#include <bits/stdc++.h>
using namespace std;

map<vector<int>,int> mp;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,k;
    cin >> n >> k;

    for (int i = 1;i <= n;i++) {
        vector<int> v;
        for (int j = 1;j <= k;j++) {
            int m;
            cin >> m;
            v.push_back(m);
        }
        mp[v] = i;
    }
    vector<int>t;
    bool ch = 0;
    for (int i = 1;i <= k;i++) {
        int m;
        cin >> m;
        t.push_back(m);
    }
    if (mp[t]) {
        cout << mp[t];
        return 0;
    }
    for (auto &x : mp) {
        if (x.second == 0) continue;
        auto it = x.first;
        int i = 0;
        for (auto &s : it) {
            it[i] = t[i] - it[i];
            i++;
        }
        auto g = mp.find(it);
        if (g != mp.end() && g->second != x.second) {
            cout << min(x.second,mp[it]) << " " << max(x.second,mp[it]); 
            ch = 1;
            break;
        }
        
    }
    if (!ch) cout << "NO";
    return 0;
}