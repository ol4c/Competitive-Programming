#include <bits/stdc++.h>
using namespace std;

int table[100][100];
bool ch[100][100];

int dx[] = {-1,1,0,0};
int dy[] = {0,0,1,-1};
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int m;
    cin >> m;
    int stx,sty;
    cin >> sty >> stx;
    for (int i = 1;i<= m;i++) {
        for (int j = 1;j <= m;j++) {
            int n;
            cin >> n;
            table[i][j] = n;
        }
    }
    queue<pair<int,int>> q;
    q.push({stx,sty});
    ch[stx][sty] = 1;
    int mx = table[stx][sty];
    while (!q.empty()) {
        auto u = q.front();
        q.pop();
        for (int i = 0;i < 4;i++) {
            pair<int,int> p = {u.first+dx[i],u.second+dy[i]};
            
            if (p.first < 1 || p.first > m || p.second < 1 || p.second > m) continue;
            if (ch[p.first][p.second]) continue;
            if (table[p.first][p.second] <= table[u.first][u.second] || table[p.first][p.second] == 100) continue;
            ch[p.first][p.second] = 1;
            mx = max(mx,table[p.first][p.second]);
            q.push(p);
        }
    }
    cout << mx;
    return 0;
}