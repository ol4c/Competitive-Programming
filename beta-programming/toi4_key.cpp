#include <bits/stdc++.h>
using namespace std;


int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n,m;
    cin >> n >> m;
    string m1,m2,k1;
    cin >> m1 >> m2 >> k1;
    int idx = 0;
    string ans;
    for (auto &c : k1) {
        while (idx < n) {
            vector<char> v = {m1[idx],m2[idx],c};
            sort(v.begin(),v.end());
            c = v[1];
            idx++;
        }
        idx = 0;
    }
    cout << k1;
    return 0;
}