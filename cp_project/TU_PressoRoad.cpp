#include <bits/stdc++.h>
#define int long long
using namespace std;

int compo;
int mn_price = 0;
int mn_price2 = 1e15;

int head[10005];
int sz[10005];
vector<pair<int,int>> inMst1;
vector<pair<int,int>> inMst2;
vector<pair<int,int>> hold2;
struct Edge{
    int price,u,v;
    bool operator<(const Edge &o) const {
        if (price != o.price) return price < o.price;
        if (u != o.u) return u < o.u;
        return v < o.v;
    }
};
map<Edge,int> mp;
int findhead(int i) {
    if (head[i] == i) {
        return i;
    }
    return head[i] = findhead(head[i]);
}

void unionhead(int a, int b,Edge x,int ch) {
    a = findhead(a);
    b = findhead(b);
    if (a != b) {
        if (sz[b] > sz[a]) {
            head[a] = b;
            sz[b] += sz[a];
        } else {
            head[b] = a;
            sz[a] += sz[b];
        }
        if (ch == 1) {
            mp[x] = 1;
            inMst1.push_back({min(x.u,x.v),max(x.u,x.v)});
        }
        if (ch == 2) {
            hold2.push_back({min(x.u,x.v),max(x.u,x.v)});
        }
        compo--;
    }
}
signed main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    compo = n;
    vector<Edge> vec;
    for (int i = 1;i <= m;i++) {
        
        Edge e;
        cin >> e.u >> e.v >> e.price;
        vec.push_back(e);
    }
    for (int i = 1;i <= n;i++) {
        head[i] = i;
        sz[i] = 1;
    }
    sort(vec.begin(),vec.end());
    
    for (auto &x : vec) {
        if (compo == 1) break;
        if (findhead(x.u) != findhead(x.v)) mn_price += x.price;
        unionhead(x.u,x.v,x,1);
    }
    
    for (int j = 0;j < vec.size();j++) {
        hold2.clear();
        if (!mp[vec[j]]) continue;
        int hold = 0;
        compo = n;
        for (int i = 1;i <= n;i++) {
            head[i] = i;
            sz[i] = 1;
        }
        for (int i = 0;i < vec.size();i++) {
            if (i == j) continue;
            auto x = vec[i];
            if (compo == 1) break;
            if (findhead(x.u) != findhead(x.v)) hold += x.price;
            unionhead(x.u,x.v,vec[i],2);
        }
        if (compo > 1) continue;
        if (hold <= mn_price2) {
            mn_price2 = hold;
            inMst2 = hold2;    
        }
        
    }
    
    cout << mn_price << " " << mn_price2 << '\n';
    sort(inMst1.begin(),inMst1.end());
    sort(inMst2.begin(),inMst2.end());
    for (auto &x : inMst1) {
        cout << x.first << " " << x.second << "\n";
    }
    for (auto &x : inMst2) {
        cout << x.first << " " << x.second << "\n";
    }
    return 0;
}