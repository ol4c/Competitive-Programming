#include <bits/stdc++.h>
using namespace std;


int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int a,b;
    cin >> a >> b;
    string ans;
    while (a > 0) {
        ans = to_string(a % b) + ans;
        a /= b;
    }
    cout << ans;

    return 0;
}