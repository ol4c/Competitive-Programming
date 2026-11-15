#include <bits/stdc++.h>
using namespace std;
deque<int> dq;
int dp[500005];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,k;
    cin >> n >> k;
    for (int i = 1;i <= n;i++) {
        int c;
        cin >> c;
        if (i == 1) {
            dp[1] = c;
            dq.push_back(i);
        } else {
            while (!dq.empty() && i - dq.front() > k) {
                dq.pop_front();
            } 
            dp[i] = dp[dq.front()] + c;
            while(!dq.empty() && dp[i] <= dp[dq.back()]) {
                dq.pop_back();
            }
            dq.push_back(i);
        }
    }
    cout << dp[n];

    return 0;
}