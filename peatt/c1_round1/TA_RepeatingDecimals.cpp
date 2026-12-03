#include <bits/stdc++.h>

using namespace std;

signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    int qq = 1;
    while (q--) {
        int a,b;
        //mp.clear();

        string ans;
        cin >> a >> b;
        int gg = gcd(a,b);
        a/=gg;
        b/=gg;
        ans += to_string(a/b);
        int rem = a % b;
        if (rem) {
            ans += ".";

            int t = b;
            int c2 = 0, c5 = 0;
            while (t % 2 == 0) {c2++;t /= 2;};
            while (t % 5 == 0) {c5++;t /= 5;};

            for (int i = 1;i <= max(c2,c5);i++) {
                rem *= 10;
                ans += char('0' + rem / b);
                rem %= b;
            }
        }

        if (rem) {
            int st = rem;
            rem *= 10;
            bool ch = 0;
            ans += '[';
            while (1) {
                if (rem == st) break;
                if (ch) rem *= 10;
                else ch = 1;
                ans += char('0' + (rem / b));
                rem %= b;
            }
            ans += ']';
        }
        cout << ans << "\n";
    }

    return 0;
}