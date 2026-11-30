#include <bits/stdc++.h>
#define int long long
using namespace std;

struct A{
    int x,y,pts;
};
A arr[1000005];
vector<A> vec;
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    for (int i= 1;i <= n;i++) {
        A a;
        cin >> a.x >> a.y >> a.pts;
        arr[i] = a;
    }
    for (int i = 0;i < 6;i++) {
        A a;
        cin >> a.x >> a.y >> a.pts;
        vec.push_back(a);
    }
    int mx = 0;
    
    for (int i = 0;i < (1 << 6);i++) {
        bitset<6> b(i);
        if (b.count() != 2) continue;
        vector<int> chose;
        for (int j = 0;j < 6;j++) {
            bitset<6> c;
            c.flip(j);
            if ((b & c).any()) chose.push_back(j);
        }
        int cnt = 0;
        for (int j = 1;j <= n;j++) {
            if ((arr[j].x-vec[chose[0]].x) * (arr[j].x-vec[chose[0]].x) + (arr[j].y-vec[chose[0]].y)*(arr[j].y-vec[chose[0]].y) <= vec[chose[0]].pts*vec[chose[0]].pts || (arr[j].x-vec[chose[1]].x)*(arr[j].x-vec[chose[1]].x) + (arr[j].y-vec[chose[1]].y)*(arr[j].y-vec[chose[1]].y) <= vec[chose[1]].pts*vec[chose[1]].pts) {
                cnt += arr[j].pts;
            }
        }
        mx = max(cnt,mx);
    }
    cout << mx;
    return 0;
}