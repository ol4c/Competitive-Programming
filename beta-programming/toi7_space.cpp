#include <bits/stdc++.h>
#define int long long 
using namespace std;
int n;
map<int,map<int,bool>> mp;
string pb2(int a) {
    string ans;
    while (a > 0) {
        ans = to_string(a % 2) + ans;
        a /= 2;
    }
    if (ans.size() < n) {
        for (int i = ans.size(); i < n;i++) {
            ans = "0" + ans;
        }
    }
    return ans;
}
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> n;

    int cur = 0;
    for (int i = 0;i < (1 << n);i++) {
        int scn;
        for (int j = 0;j < n;j++) {
            scn = (1 << j);
            int now =  i | scn;
            if (now != i) {
                if (mp[i][now] != 1 && mp[now][i] != 1) {
                    mp[i][now] = 1;
                    mp[now][i] = 1;
                    cout << pb2(i) << " " << pb2(now) << "\n";
                }
            }
        }
    }

    return 0;
}