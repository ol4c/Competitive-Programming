#include <bits/stdc++.h>
using namespace std;

char table[4200][8300];

void sol(int w,int sti, int stj, char c) {
    if (w == 0) return;
    if (w == 1) {
        table[sti][stj] = '*';
        table[sti][stj-1] = '*';
        table[sti][stj+1] = '*';
        table[sti+1][stj] = '*';
    } else {
        for (int i = 0;i < w;i++) {
            for (int j = stj - i;j <= stj + i;j++) {
                table[sti+i][j] = c;
            }
        }
    }//sol2(w,0,sti,stj,c);

    if (c > 'A') c--;
    else c = '*';
    sol(w/2,sti,stj-(w),c);
    sol(w/2,sti,stj+(w),c);
    sol(w/2,sti+(w),stj,c);
}

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    memset(table,'.',sizeof table);
    int n,r;
    char c;
    cin >> n >> r;
    c = 'A' + n - 2;
    if (n-2 < 0) c = '*';
    int w = n-1;
    sol(1 << (n-1),1, 1 << (n),c);
    r %= 4;

    if (r == 0) {
        for (int i = (1 << n);i >= 1;i--) {
            string line;
            for (int j = 1;j <= (1 << (n+1)) - 1;j++) {
                line += table[i][j];
            }
            cout << line;
            cout << "\n";
        }
    } else if (r == 1) {
        for (int j = 1;j <= (1 << (n+1)) - 1;j++) {
            string line;
            for (int i = 1;i <= (1 << (n));i++) {
                line += table[i][j];
            }
            cout << line;
            cout << "\n";
        }
    } else if (r == 2) {
        for (int i = 1;i <= (1 << n);i++) {
            string line;
            for (int j = 1;j <= (1 << (n+1)) - 1;j++) {
                line += table[i][j];
            }
            cout << line;
            cout << "\n";
        }
    } else {
        for (int j = 1;j <= (1 << (n+1)) - 1;j++) {
            string line;
            for (int i = (1 << (n));i >= 1;i--) {
                line += table[i][j];
            }
            cout << line;
            cout << "\n";
        }
    }
    return 0;
}