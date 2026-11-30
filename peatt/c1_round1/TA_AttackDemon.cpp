#include <bits/stdc++.h>
using namespace std;

int changed[5005];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string a,b;
    cin >> a >> b;
    for (int i = 0;i < a.size();i++) {
        changed[i] = a[i] - '0';
    } 
    while (b.size() < a.size()) b = "0" + b;
    string ans;
    for (int i = a.size() - 1;i >= 0;i--) {
        if (changed[i] < (b[i] - '0')) {
            changed[i] += 10;
            ans = to_string(changed[i] - (b[i] - '0')) + ans;
            changed[i-1] -= 1;
        } else {
            ans = to_string(changed[i] - (b[i] - '0')) + ans;
        }
    }
    bool ch = 0;
    int st = 0;
    for (int i = 0;i < ans.size();i++) {
        if (ans[i] != '0') {
            st = i;
            ch = 1;
            break;
        }
    }
    if (!ch) {
        cout << 0;
        return 0;
    }

    for (int i = st;i < ans.size();i++) cout << ans[i];

    return 0;
}