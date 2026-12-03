#include <bits/stdc++.h>

using namespace std;

int dp[100005];
int mx_of[100005];
vector<pair<int,int>> vec;
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    vec.push_back({0,0});
    for (int i = 1;i <= n;i++) {
        int k;
        cin >> k;
        dp[i] = k + dp[i-1];
        vec.push_back({dp[i],i});
    }
    sort(vec.begin(),vec.end());
    int mx = -1e9;
    for (int i = 0;i < vec.size();i++) {
        mx = max(mx,vec[i].second);
        mx_of[i] = mx;
    }
    while (m--) {
        int k;
        cin >> k;
        auto it = upper_bound(vec.begin(),vec.end(),make_pair( k,1000000000));
        it--;
        cout << mx_of[it - vec.begin()] << "\n";
    }
    
    return 0;
}