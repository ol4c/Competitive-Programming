#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[10];
int used[10];

char opr[] = {'1','+','-','*','/','%'};
map<pair<int,int>,int> mp;
vector<int> num;
vector<pair<int,int>> ans;
void sol(int now) {
    if (now == 6) {
        int pl, mi;
        for (int i = 1;i <= 5;i++) {
            if (a[i] == 1) {
                pl = num[i];
            }
            if (a[i] == 2) {
                mi = num[i];
            }
        }
        int ca,cb;
        if((pl + mi) % 2 != 0) return;
        ca = (pl+mi)/2;
        cb = pl - ca;
        if (mp[{ca,cb}]) return;
        if (ca < 1 || cb < 1 || ca <= cb) return;
        for (int i = 1;i <= 5;i++) {
            if (a[i] == 3) {
                if (ca*cb != num[i]) return;
            } else if (a[i] == 4) {
                if (ca/cb != num[i]) return;
            }else if (a[i] == 5) {
                if (ca%cb != num[i]) return;
            }
        }
        ans.push_back({ca,cb});
        mp[{ca,cb}] = 1;
        return;
    }
    for (int i = 1;i <= 5;i++) {
        if (used[i]) continue;
        a[now] = i;
        used[i] = 1;
        sol(now+1);
        used[i] = 0;
    }
}
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    while (q--) {
        num.clear();
        ans.clear();
        mp.clear();
        num.push_back(67);
        for (int i = 0; i < 5;i++) {
            int k;
            cin >> k;
            num.push_back(k);
        }
        sol(1);

        if (ans.size() != 1) {
            cout << "0 0\n";
        } else {
            cout << ans[0].first << " " << ans[0].second << "\n";
        }
    }

    return 0;
}