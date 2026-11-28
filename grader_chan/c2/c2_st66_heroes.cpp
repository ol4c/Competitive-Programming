#include <bits/stdc++.h>
#define int long long
using namespace std;

int dp[800005];
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    vector<int> vec;
    vector<pair<int,int>> mm;
    vector<int> kk;
    for (int i = 1;i <= n;i++) {
        int k;
        cin >> k;
        vec.push_back(k);
    }
    for (int i = 1;i <= m;i++) {
        int x,y;
        cin >> x >> y;
        mm.push_back({x,y});
    }
    sort(mm.begin(),mm.end());
    int idx = 1;
    kk.push_back(-1e9);
    for (auto &x : mm) {
        kk.push_back(x.first);
        
        dp[idx] = dp[idx-1]+x.second;
        idx++;
    }
    for (auto &x : vec) {
        auto it = upper_bound(kk.begin(),kk.end(),x) - kk.begin();
        cout << dp[it-1] << "\n";
    }

    return 0;
}