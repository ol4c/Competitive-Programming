#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> vec;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    for (int i = 1;i <= n;i++) {
        int x,y;
        cin >> x >> y;
        vec.push_back({x,y});
    }
    sort(vec.begin(),vec.end(),[](const auto &a, const auto &b){
        if (a.first != b.first) return a.first > b.first;
        return a.second < b.second;
    });
    int mx = -1e9;
    vector<pair<int,int>> ans;
    for (auto &x : vec) {
        if (x.second >= mx) {
            mx = x.second;
            ans.push_back(x);
        }
    }
    for (auto &x : ans) {
        cout << x.first << " " << x.second << "\n";
    }
    return 0;
}