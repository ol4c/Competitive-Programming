#include <bits/stdc++.h>
using namespace std;
map<int,int> p,d;
int main() {
    int n;
    cin >> n;
    vector<int> vec;
    
    for (int i = 1;i <= n;i++) {
        int k;
        cin >> k;
        // k*2 because k is y as a whole number so between k1 and k2 (decimals like 1.5) could become whole number for indexing 
        vec.push_back(k*2);
    }
    for (int i = 0;i < n;i++) {
        // add points passed to whole number idx
        p[vec[i]] += 1;
    }
    for (int i = 1;i < n;i++) {
        // check every line between two points
        int lo = min(vec[i],vec[i-1]);
        int hi = max(vec[i],vec[i-1]);
        // from lo+1 to hi
        d[lo+1] += 1;
        d[hi] += -1;
    }
    int best = 0, cur = 0;
    for (auto &x : d) {
        cur += x.second;
        best = max(best,cur+p[x.first]);
    }
    cout << best;
}