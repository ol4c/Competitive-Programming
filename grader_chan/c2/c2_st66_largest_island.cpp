#include <bits/stdc++.h>
using namespace std;

bool vs[1005][1005];
int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin>> n >> m;
    for (int i = 1;i <= n;i++) {
        for (int j =1;j <= m;j++) {
            char c;
            cin >> c;
            if (c == '1') {
                vs[i][j] = 1;
            }
        }
    }
    int mx = 0;
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= m;j++) {
            if (vs[i][j]) {
                queue<pair<int,int>> q;
                q.push({i,j});
                int cnt = 1;
                vs[i][j] = 0;
                while (!q.empty()) {
                    auto u = q.front();
                    q.pop();
                    for (int k = 0;k < 4;k++) {
                        pair<int,int> p = {u.first+dx[k],u.second+dy[k]};
                        if (p.first < 1 || p.first > n || p.second < 1 || p.second > m) continue;
                        if (!vs[p.first][p.second]) continue;
                        vs[p.first][p.second] = 0;
                        cnt++;
                        q.push(p);
                    }
                }
                mx = max(mx,cnt);
            }
        }
    }
    cout << mx;

    return 0;
}