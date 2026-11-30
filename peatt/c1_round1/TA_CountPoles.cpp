#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> vec;
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int q;
    cin >> q;
    while (q--) {
        vec.clear();
        int n;
        cin >> n;
        int mx_x,mx_h;
        int cnt = 0;
        for (int i = 1;i <= n;i++) {
            int x,h;
            cin >> x >> h;
            vec.push_back({x,h});
        }
        int tx,ty;
        cin >> tx >> ty;
        double slope = ty*1.0/tx;
        sort(vec.begin(),vec.end());
        for (int i = 0;i < n;i++) {
            if (i == 0) {
                cnt++;
                mx_x = vec[i].first;
                mx_h = vec[i].second;
                //cout << mx_x << " ";
            } else {
                if (slope*(vec[i].first - mx_x) + mx_h < vec[i].second) {
                    cnt++;
                    mx_x = vec[i].first;
                    mx_h = vec[i].second;
                    //cout << mx_x << " ";
                } 
            }
        }
        //cout << endl;
        cout << cnt << "\n";
    }

    return 0;
}