#include <bits/stdc++.h>
using namespace std;
int n,m;

bool bn[10];
int a[10];
int used[10];
void sol(int now) {
    if (now == n+1) {
        for (int i = 1 ; i <= n ; i++) {
            cout << a[i] << " ";
        }
        cout << "\n";
        return;
    }
    for (int i = 1;i <= n;i++) {
        if (used[i]) continue;
        if (now == 1 && bn[i]) continue;
        a[now] = i;
        used[i] = 1;
        sol(now+1);
        used[i] = 0;
        //a[now] = 0;
    }
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> n >> m;
    for (int i = 1;i <= m;i++) {
        int k;
        cin >> k;
        bn[k] = 1;
    }
    sol(1);


    return 0;
}