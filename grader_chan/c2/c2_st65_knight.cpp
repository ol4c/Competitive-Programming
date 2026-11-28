#include <bits/stdc++.h>
using namespace std;

int table[1005][1005];
int val[1005][1005];
pair<int,int> par[1005][1005];
int dx[] = {0,1};
int dy[] = {1,0};
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    int mn = 2e9;
    for (int i=1;i <= n;i++) {
        for (int j = 1;j<= m;j++) {
            int k;
            cin >> k;
            table[i][j] = k;
        }
    }
    for (int i = 0;i <= n+1;i++) {
        for (int j =0;j <= m+1;j++) {
            val[i][j] = -1e9;
        }
    }
    val[1][1] = table[1][1];
    for (int i=1;i <= n;i++) {
        for (int j = 1;j<= m;j++) {
            if (val[i][j] == -1e9) {
                if (val[i-1][j] + table[i][j] > val[i][j-1] + table[i][j]) {
                    val[i][j] = val[i-1][j] + table[i][j];
                    par[i][j] = {i-1,j};
                } else {
                    val[i][j] = val[i][j-1] + table[i][j];
                    par[i][j] = {i,j-1};
                }
            }
        }
    } 
    par[1][1]= {-1,-1};
    int mn_cost = val[n][m];;
    for (auto i = par[n][m];i != make_pair(-1,-1);) {
        mn_cost = min(mn_cost,val[i.first][i.second]);
        i = par[i.first][i.second];
    }
    if (mn_cost >= 0) {
        cout << 1 << "\n";
    } else cout << abs(mn_cost) + 1;
    
    return 0;
}