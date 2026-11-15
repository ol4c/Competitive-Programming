#include <bits/stdc++.h>
using namespace std;
bool ch[1000005];

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    int left = n;
    int enu = 1;
    int cnt = 1;
    vector<int> ans;
    while (left > 0) {
        if (enu > n) {
            enu = 1;
        }
        if (ch[enu]) {
            enu++;
            continue;
        }
        if (cnt == m) {
            cnt = 0;
            ans.push_back(enu);
            left--;
            ch[enu] = 1;
        }
        enu++;
        cnt++;
    }
    for (auto &x : ans) cout << x << " ";
    return 0;
}