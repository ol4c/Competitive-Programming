#include <bits/stdc++.h>
#define int long long
using namespace std;
int arr[10005];

int32_t main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int,int>> vec;
    for (int i =1;i <= n;i++) {
        int k;
        cin >> k;
        vec.push_back({i,k});
    }
    sort(vec.begin(),vec.end(),[](const auto &a, const auto &b){
        if (a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    });
    for (auto &x : vec) {
        if (x.first-2 >= 0) {
            if (vec[x.first-2].second == x.second && arr[x.first-1] != 0) arr[x.first] = arr[x.first-1];
        } 
        if (arr[x.first] == 0) arr[x.first] = max(arr[x.first-1],arr[x.first+1]) + 1000;
    }
    int sum = 0;
    for (int i = 1;i <= n;i++) {
        //cout << i << ": " << arr[i] << endl;
        sum += arr[i];
    }
    cout << sum;
    return 0;
}