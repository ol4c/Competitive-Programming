#include <bits/stdc++.h>
using namespace std;

int table[1005][1005];
int val[1005][1005];
vector<pair<int,int>> bomb;
int dxb[] = {0,0,1,-1,-1,-1,1,1};
int dyb[] = {1,-1,0,0,1,-1,-1,1};
int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            int k;
            cin >> k;
            val[i][j] = 1e9;
            table[i][j] = k;
            if (k == 0) {
                bomb.push_back({i,j});
            }
        }
    }
    for (auto &x : bomb) {
        for (int i = 0;i < 8;i++) {
            table[x.first+dxb[i]][x.second+dyb[i]] = 0;
        }
    }
    queue<pair<int,int>> q;
    for (int i = 1;i <= n;i++) {
        if (table[i][1]) {
            q.push({i,1});
            val[i][1] = 1;
        } 
    }
    
    while (!q.empty()) {
        auto u = q.front();
        q.pop();
        if (u.second == m) continue;
        for (int i = 0;i < 4;i++) {
            pair<int,int> p = {u.first+dx[i], u.second + dy[i]};
            if (table[p.first][p.second] == 0) continue;
            if (val[u.first][u.second]+1 < val[p.first][p.second]) {
                val[p.first][p.second] = val[u.first][u.second]+1;
                q.push(p);
            }         
        }
    }
    int ans = 1e9;
    for (int i = 1;i <= n;i++) {
        ans = min(ans,val[i][m]);
    }
    if (ans == 1e9) cout << "-1\n";
    else cout << ans;

    return 0;
}