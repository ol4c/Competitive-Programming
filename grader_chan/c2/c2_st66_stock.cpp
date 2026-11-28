#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> ans;

signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    int q = n;
    while (n--) {
        int k;
        cin >> k;
        ans.push_back(k);
    }
    int mx = 0;
    for (int i= 1;i < q;i++) {
        mx += max(0LL,ans[i] - ans[i-1]);
    }
    cout << mx;
    return 0;
}