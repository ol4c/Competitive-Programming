#include <bits/stdc++.h>
using namespace std;

char table[1005][1005];
int score = 0;
int n,m;
int dx[] = {-1,1,0,0};
int dy[] = {0,0,1,-1};
void check() {
    vector<vector<int>> ch(n,vector<int>(m,0));
    vector<pair<int,int>> vec;
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < m;j++) {
            if (table[i][j] != '#' && table[i][j] != '-' && ch[i][j] == 0) {
                int cnt = 1;
                int tmp = 0;
                for (int a = 0;a < 4;a++) {
                    pair<int,int> p = {i + dx[a], j + dy[a]};
                    if (p.first < 0 || p.first >= n || p.second < 0 || p.second >= m) continue;
                    if (table[p.first][p.second] != table[i][j]) continue;
                    tmp++;
                }
                if (tmp == 0) continue;
                queue<pair<int,int>> q;
                
                q.push({i,j});
                ch[i][j] = 1;
                while (!q.empty()) {
                    auto u = q.front();
                    q.pop();
                    vec.push_back(u);
                    ch[i][j] = 1;
                    for (int a = 0;a < 4;a++) {
                        pair<int,int> p = {u.first + dx[a], u.second + dy[a]};
                        if (p.first < 0 || p.first >= n || p.second < 0 || p.second >= m) continue;
                        if (ch[p.first][p.second]) continue;
                        if (table[p.first][p.second] != table[i][j]) continue;
                        ch[p.first][p.second] = 1;
                        
                        cnt++;
                        q.push(p);
                    }
                    
                }
                score += (cnt * 5);
            }
        }
    }
    for (auto &u : vec) {
        table[u.first][u.second] = '-';
    }
}
void gravity() {
    for (int i = n-1;i >= 0;i--) {
        for (int j = 0;j < m;j++) {
            if (table[i][j] != '#' && table[i][j] != '-') {
                int r = i;
                while (1) {
                    if (r+1 == n) break;
                    if (table[r+1][j] != '-') break;
                    r++;
                }
                if (r==i) continue;
                table[r][j] = table[i][j];
                table[i][j] = '-';
                
            }        
        }
    }
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    
    cin >> n >> m;
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < m;j++) {
            char c;
            cin >> c;
            table[i][j] = c;
        }
    }
    int q;
    cin >> q;
    
    while (q--){
        int x,y;
        char opr;
        cin >> x >> y >> opr;
        if (x < 0 || x >= n || y < 0 || y >= m) {
            score -= 5;
            continue;
        }
        if (table[x][y] == '-' || table[x][y] == '#') {
            score -= 5;
            continue;
        }
        if (opr == 'L') {
            if (y-1 < 0 || y-1 >= m) {
                score -= 5;
                continue;
            }
            if (table[x][y-1] != '-') {
                score -= 5;
                continue;
            }

            table[x][y-1] = table[x][y];
            table[x][y] = '-';
        }
        else if (opr == 'R') {
            if (y+1 < 0 || y+1 >= m) {
                score -= 5;
                continue;
            }
            if (table[x][y+1] != '-') {
                score -= 5;
                continue;
            }
            table[x][y+1] = table[x][y];
            table[x][y] = '-';
        }
        gravity();
        check();
        gravity();
        check();
        gravity();
        check();
        gravity();
        check();
        gravity();

    }
    cout << score << "\n";
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < m;j++) {
            cout << table[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}